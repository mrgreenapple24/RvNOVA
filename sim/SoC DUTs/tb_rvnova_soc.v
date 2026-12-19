`timescale 1ns/1ps

module tb_rvnova_soc;

    reg clk;
    reg rst_n;

    rvnova_soc dut (
        .clk(clk),
        .rst_n(rst_n)
    );


    localparam TEST_PASS = 32'h0DEADBED;
    localparam TEST_FAIL = 32'hB0B0B0B0;
    // Branch predictor monitor attached to the SoC CPU signals
    branch_predictor_tb bp_soc (
        .clk(clk),
        .rst_n(rst_n),
        .pc(dut.cpu.pc_out),
        .instr(dut.cpu.instr_in)
    );

    always #5 clk = ~clk;

    initial begin

        clk = 0;
        rst_n = 0;

        #20;
        rst_n = 1;

        repeat(1000)
            @(posedge clk);

        if (dut.dmem.mem[0] == TEST_PASS) begin          // 0DEADBED is our hex code for test passing. B0B0B0B0 is our hex code for fail. this is written to firmware
            $display("passed");
        end

        else if (dut.dmem.mem[0] == TEST_FAIL) begin
            $display("failed");
            $fatal(1, "sheesh");
        end
    
        else 
            $fatal(1, "fault occurred");

        // Print predictor report for SoC run
        bp_soc.report();

        $finish;
    end

endmodule
