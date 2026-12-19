# Changelog

All notable changes to the RvNOVA RISC-V CPU project will be documented in this file.

## [unreleased] - Branch predictor analysis

### Added
- Integrated branch predictor report parsing and timing-estimate calculation into branch_predictor.py. Assumes configurable misprediction penalty (default: 3 cycles). Run the tool with `python3 branch_predictor.py --verilog --tb "sim/top DUTs/tb_branch.v"` to parse the built-in Verilog report and compute effective cycles per predictor.

## [0.1.0] - 2026-06-05

### Added
- Phase 0: Housekeeping (Renamed `rdl/` to `rtl/`, updated `Makefile` and `README.md`).
- Phase 1.1: Sub-word Memory Access.
  - Added `rtl/core/load_store_unit.v` with support for LB, LH, LW, LBU, LHU, SB, SH, SW.
  - Integrated `load_store_unit.v` into `riscv_top.v`.
  - Updated memory interface to support 4-bit byte enables.
  - Added SystemVerilog immediate assertions to verify memory operations and alignment.
  - Verified with a comprehensive test suite in `tb/tb_riscv_top.v`.

## [0.2.0] - 2026-06-09

### Added
- Phase 1.2: CSR Support.
  - Added `rtl/core/csr_regfile` with support for MSTATUS, MTVEC, MEPC, MCAUSE.
  - Integrated `csr_regfile.v` into `riscv_top.v`.
  - Updated register mux to include CSR writeback.
  - Completed a check using testbench in `tb/tb_csr_regfile.v`.

## [0.2.1] - 2026-06-10

### Added
- Phase 1.2: CSR Support.
  - Modified `rtl/core/main_decode.v` to build architecture for CSSR and CSSRI commands.
  - Modified `rtl/core/csr_regfile.v` to include support for MTVAL.
  - Updated `riscv_top.v` to reflect changes done.
  - CSR write-enable logic is now complete.
  - Verified using a comprehensive test in `tb/tb_csr.v`.
  
### Left
- Phase 1.2: CSR Support.
  - MCYCLE, MINSTRET, MIP, MIE, MISA, MSCRATCH [Unneeded till after trap architecture is done].

## [0.3.0] - 2026-06-12

### Added
- Phase 1.3: Exceptions and Interrupts
  - Added `rtl/core/trap_ctrl.v` with support for 6 exceptions and external interrupt. COMBINATIONAL ONLY.
  - Modified `rtl/core/csr_regfile.v` to add trap handling architecture.
  - Updated `rtl/core/riscv_top.v`, `rtl/core/pc_mux.v` and `rtl/core/main_decode.v` to include wiring for trap execution.
  - Support for masking/unmasking interrupts; MSTATUS updates to reflect saved and current value of interrupt enable.
  - Note: Currently only Direct Mode of MTVEC is supported.

### Left
- Phase 1.2: CSR Support.
  - MCYCLE, MINSTRET, MIP, MIE, MISA, MSCRATCH [Unneeded till after trap architecture is done].

- Phase 1.3 Exceptions and Interrupts.
  - Instruction Access Fault left unchecked for now.
  - Testbench verification.
  - MTVAL assignment based on type of exception handled.

## [0.3.1] - 2026-06-13

### Added
- Phase 1.3: Exceptions and Interrupts
  - Updated `rtl/core/trap_ctrl.v` and `rtl/core/riscv_top.v` to update MTVAL registers.
  - Faulty instruction and faulty address is now handed over to trap control.
  - Added `tb/tb_trapexec.v` completely testing every trap execution and handling. PASSED SUCCESSFULLY.

  - Note: Currently only Direct Mode of MTVEC is supported.
  - Note: Currently RvNOVA only supports M-mode 

### Left
- Phase 1.2: CSR Support.
  - MCYCLE, MINSTRET, MIP, MIE, MISA, MSCRATCH [Unneeded till after trap architecture is done].

- Phase 1.3 Exceptions and Interrupts.
  - Instruction Access Fault left unchecked for now [Memory Subsystem cannot report errors yet].
  - System level testbench verification for trap handler.

## [0.3.2] - 2026-06-14

### Added
- Phase 1.2: CSR Support.
  - MCYCLE, MINSTRET, MIP, MIE, MISA, MSCRATCH registers added in `rtl/core/csr_regfile.v`.
  - Modified `rtl/core/csr_regfile.v` to include exception-generation for illegal read/write CSR operations.
  - `rtl/core/riscv_top.v` and `rtl/core/trap_ctrl.v` updated to reflect the same.
  
- Phase 1.3: Exceptions and Interrupts.  
  - Updated `rtl/core/trap_ctrl.v` to integrate MTVEC vectored mode.

- Notes:
  - RvNOVA only supports M-Mode currently.
  - Updates to `rtl/core/*.v` have outdated a few testbenches.

### Left
- Phase 1.2: CSR Support.
  - Testbench verification for illegal CSR access operations.

- Phase 1.3 Exceptions and Interrupts.
  - Instruction Access Fault left unchecked for now [Memory Subsystem cannot report errors yet].
  - System level testbench verification for trap handler.
  - Testbench verification for MTVEC vectored mode.

## [0.3.3] - 2026-06-16

### Added
- Phase 1.2: CSR Support.
  - Updated `tb/tb_csr_regfile.v` to reflect the new `rtl/core/csr_regfile.v` module and thoroughly verified all 11 CSRs.
  - Succesfully checked whether illegal CSR write/read operations were being passed or not.

- Phase 1.3: Exceptions and Interrupts.
  - Updated `tb/tb_trapexec.v` to reflect the new `rtl/core/trap_ctrl.v` module.
  - MTVEC Direct and Vector logic tested and verified.

- Notes:
  - RvNOVA currently only supports M-mode.

## Left
- Phase 1.3 Exceptions and Interrupts.
  - Instruction Access Fault left unchecked for now [Memory Subsystem cannot report errors yet. To be tackled later].
  - System level testbench verification for trap handler [Better to be tackled in Phase 3].
  - For now, they will be left unchecked and not included in CHANGELOG updates till their inclusion.

## [0.4.1] - 2026-06-17

### Added
- Phase 1.4: Missing Instructions Audit.
  - FENCE, FENCE.I and WFI instruction opcodes are now recognized in `rtl/core/main_decode.v`.
  - Both act as NOP instructions for our single-cycle implementation till now.
  - WFI -> Wait for Interrupt logic added. Processor now halts till external hardware awakens it when WFI instruction is passed.
  - External interrupts are now a recognized input to the top file. Thus, changes to multiple RTL files as well as all        testbenches utlizing an instance of the top file.
  - Complete RV32I coverage audit complete. Check `docs/RISC32I_Audit.md`.

  - Phase ONE is COMPLETE!

## [0.4.2] - 2026-06-19

### Added
- Created `build.sh` script to automate compilation, waveform simulation (`gtkwave`), and test execution.
- Added `./build.sh test` to run all testbenches and verify pass/fail status.
- Added `*.vcd` to `.gitignore`.

### Fixed
- Fixed critical hardware decoding bug in `rtl/core/riscv_top.v` where `csr_access` was erroneously active for non-SYSTEM instructions with non-zero funct3 bits (e.g. LUI, JAL), triggering false illegal instruction exceptions.
- Added waveform dump instructions and self-checking assertions to `tb/tb_riscv_top.v`.
- Fixed syntax/compilation issues in `tb/alu_tb.v`, `tb/tb_branch.v`, `tb/tb_csr.v`, `tb/tb_csr_regfile.v`, `tb/tb_integrated.v`, and `tb/tb_regfile.v` so that all 9 testbenches build and pass cleanly.

## [1.0.0] - 2026-06-23

### Added
- Phase 2: Firmware Toolchain
  - `rtl/soc/*.v` created as peripherals to the CPU. Instruction and data memory need not be hard-coded into testbenches anymore instead all testbenches need to be updated to support reading from `build/firmware.hex`.
  - Tested reading from `firmware.hex` and SoC function using testbench `tb/tb_rvnova_soc.v`.
  - Created directory `firmware/` to store `main.c`, `startup.S` and `linker.ld` files.
  - `build/` directory created for files built by running `firmware/` toolchain.
  - Installed RISC-V GNU Toolchain (riscv64-unknown-elf-gcc) for firmware compilation, assembly, linking and image generation.
  Required for firmware toolchain.
  - Firmware build process automated through `Makefile`.
  - Added a `converttohex.py` file to `scripts/` since hex instructions weren't readable to SoC in the format created by the toolchain.
  - `test.S` are `test.o` not involved in the toolchain any longer.
  - Current Flow: main.c -> main.S (Compiler) -> main.o (Assembler)
                  startup.S -> startup.o (Assembler)
                  main.o + startup.o + linker.ld -> firmware.elf
                  firmware.elf -> firmware.mem (Objcopy)
                  firmware.mem -> firmware.hex (converttohex.py)
                  firmware.hex -> Read by SoC

## [1.0.1] - 2026-06-29

### Added
- `README.md` upgraded to fit current implementation.
- `firmware/starup.S` documentation updated.

### Fixed
- `rtl/soc/data_mem.v` and `rtl/soc/instr_mem.v` had minor issues which were fixed.

## [2.0.0] - 2026-06-30

### Added
- Phase 3: Verification and Compliance,
  - `tb/` changed to `sim/`.
  - Testbenches separated by the DUT they use inside `sim/` directory.
  - `firmware/` files shifted to sub-directory `firmware/core/`.
  - `firmware/testbenches/` created for software-driven tests.
  - `sim/unit DUTs/tb_lsu.v` and `sim/unit DUTs/tb_pc.v` added as individual unit tests for the `rtl/core/load_store_unit.v` and `rtl/core/pc_mux.v` modules respectively.

## [2.0.1] - 2026-07-01

### Fixed
- Phase 3: Verification and Compliance.
  - Modified `sim/SoC DUTs/tb_rvnova_soc.v` to remove dependancy on register-read values, instead reads from RAM.
  - ALL written firmware must write final result and write PASS/FAIL signal to RAM for testbench.
  - Created header `firmware/core/test.h` for software-driven tests.
  - Populated `firmware/testbenches/[TEST]/main.c` for all 41 instructions in RV32I Base Instruction set.
## [unreleased] - Branch predictor hardware analysis run

### Added
- Hardware branch predictor analysis with misprediction penalty of 3 cycles.
- Analysis run on testbench: sim/top DUTs/tb_branch.v
- Results: 4 branches simulated over 50 cycles.

## [3.0.0] - 2026-07-03

### Added
- Phase 4: Pipelined Architecture
  - Refactored `rtl/core/riscv_top.v` to implement a 5-stage pipeline (`IF` -> `ID` -> `EX` -> `MEM` -> `WB`) with precise exceptions.
  - Implemented `rtl/core/hazard_unit.v` to handle:
    - Data hazards via operand forwarding (EX-EX and MEM-EX).
    - Load-use hazards via a 1-cycle stall.
    - CSR/system instructions via a pipeline barrier stall that drains the pipeline.
  - Added stall support to `rtl/core/pc.v`.
  - Added internal write-to-read forwarding to `rtl/core/regfile.v` to resolve WB-to-ID data hazards.
  - Updated test runner `scripts/build.sh` to compile with SoC peripheral modules, locate testbenches under `sim/`, and correctly ignore expected misaligned assertions in the LSU tests.
  - Verified implementation against the full 12-testbench verification suite.
