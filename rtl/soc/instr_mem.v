module instr_mem (
    input  [31:0] addr,
    output [31:0] instr
);

    reg [31:0] mem [0:16383];

    initial begin

        $display("Loading firmware...");
        $readmemh("build/firmware.hex", mem);
        
    end

    assign instr = mem[addr[15:2]];

endmodule
