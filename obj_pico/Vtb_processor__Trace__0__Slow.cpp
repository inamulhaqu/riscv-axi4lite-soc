// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_processor__Syms.h"


VL_ATTR_COLD void Vtb_processor___024root__trace_init_dtype____0(Vtb_processor___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_processor___024root__trace_init_sub__TOP__0(Vtb_processor___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_init_sub__TOP__0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "tb_processor", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+238,0,"MAX_CYCLES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+239,0,"POST_TRAP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+240,0,"CLK_PERIOD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+241,0,"RESET_CYCS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+224,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+225,0,"reset_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"mem_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+242,0,"mem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"mem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+226,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+227,0,"cycle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+228,0,"post_trap_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+229,0,"trap_seen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+230,0,"trap_printed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+231,0,"last_mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+232,0,"last_mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+224,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+225,0,"reset_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"mem_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"mem_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+242,0,"mem_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"mem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"mem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+226,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"trap",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "D_mem_unit", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_WIDE(tracep,c+243,0,"MEM_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 167,0);
    VL_TRACE_DECL_BUS(tracep,c+249,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+224,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"mem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+226,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"mem_rstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"mem_wmask",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+233,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 29,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "processor", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"ENABLE_COUNTERS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"ENABLE_COUNTERS64",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"ENABLE_REGS_16_31",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"ENABLE_REGS_DUALPORT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"LATCHED_MEM_RDATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"TWO_STAGE_SHIFT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"BARREL_SHIFTER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"TWO_CYCLE_COMPARE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"TWO_CYCLE_ALU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"COMPRESSED_ISA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"CATCH_MISALIGN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"CATCH_ILLINSN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"ENABLE_PCPI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"ENABLE_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"ENABLE_FAST_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"ENABLE_DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"ENABLE_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"ENABLE_IRQ_QREGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+250,0,"ENABLE_IRQ_TIMER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"ENABLE_TRACE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"REGS_INIT_ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+252,0,"MASKED_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+253,0,"LATCHED_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+252,0,"PROGADDR_RESET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+254,0,"PROGADDR_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+253,0,"STACKADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+224,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+225,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"trap",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"mem_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"mem_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+255,0,"mem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"mem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"mem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"mem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+226,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+234,0,"mem_la_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+235,0,"mem_la_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"mem_la_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"mem_la_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"mem_la_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"pcpi_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"pcpi_insn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"pcpi_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"pcpi_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+256,0,"pcpi_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+257,0,"pcpi_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+258,0,"pcpi_wait",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+259,0,"pcpi_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+260,0,"irq",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+15,0,"eoi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"trace_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+17,0,"trace_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_BUS(tracep,c+261,0,"irq_timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+262,0,"irq_ebreak",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+263,0,"irq_buserror",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+264,0,"irqregs_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+264,0,"regfile_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+265,0,"regindex_bits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+251,0,"WITH_PCPI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_QUAD(tracep,c+266,0,"TRACE_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_QUAD(tracep,c+268,0,"TRACE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_QUAD(tracep,c+270,0,"TRACE_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 35,0);
    VL_TRACE_DECL_QUAD(tracep,c+19,0,"count_cycle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+21,0,"count_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+23,0,"reg_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+24,0,"reg_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"reg_op1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"reg_op2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+25,0,"reg_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+26,0,"reg_sh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+27,0,"next_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+28,0,"dbg_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+29,0,"dbg_insn_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"dbg_mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"dbg_mem_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+255,0,"dbg_mem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"dbg_mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"dbg_mem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"dbg_mem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+226,0,"dbg_mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+30,0,"next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+31,0,"irq_delay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+32,0,"irq_active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+33,0,"irq_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+34,0,"irq_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+35,0,"timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);

    Vtb_processor___024root__trace_init_dtype____0(vlSelf, tracep, "cpuregs", 0, c+36, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+272,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"pcpi_mul_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+274,0,"pcpi_mul_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"pcpi_mul_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"pcpi_mul_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"pcpi_div_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+274,0,"pcpi_div_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"pcpi_div_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"pcpi_div_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+275,0,"pcpi_int_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+274,0,"pcpi_int_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+275,0,"pcpi_int_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+275,0,"pcpi_int_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+68,0,"mem_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+69,0,"mem_wordsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+70,0,"mem_rdata_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"mem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+72,0,"mem_do_prefetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+73,0,"mem_do_rinst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+74,0,"mem_do_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"mem_do_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"mem_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"mem_la_secondword",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+77,0,"mem_la_firstword_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+78,0,"last_mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+275,0,"mem_la_firstword",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+275,0,"mem_la_firstword_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+79,0,"prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+236,0,"clear_prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+276,0,"mem_16bit_buffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"mem_rdata_latched_noshuffle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+80,0,"mem_rdata_latched",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+275,0,"mem_la_use_prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+81,0,"mem_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+237,0,"mem_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+82,0,"instr_lui",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+83,0,"instr_auipc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"instr_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"instr_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+86,0,"instr_beq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+87,0,"instr_bne",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+88,0,"instr_blt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+89,0,"instr_bge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+90,0,"instr_bltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"instr_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+92,0,"instr_lb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"instr_lh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"instr_lw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+95,0,"instr_lbu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+96,0,"instr_lhu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+97,0,"instr_sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+98,0,"instr_sh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+99,0,"instr_sw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+100,0,"instr_addi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+101,0,"instr_slti",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+102,0,"instr_sltiu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+103,0,"instr_xori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+104,0,"instr_ori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+105,0,"instr_andi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+106,0,"instr_slli",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+107,0,"instr_srli",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+108,0,"instr_srai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+109,0,"instr_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+110,0,"instr_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+111,0,"instr_sll",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+112,0,"instr_slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+113,0,"instr_sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+114,0,"instr_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+115,0,"instr_srl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+116,0,"instr_sra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+117,0,"instr_or",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+118,0,"instr_and",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+119,0,"instr_rdcycle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+120,0,"instr_rdcycleh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+121,0,"instr_rdinstr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+122,0,"instr_rdinstrh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+123,0,"instr_ecall_ebreak",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+124,0,"instr_getq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+125,0,"instr_setq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+126,0,"instr_retirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+127,0,"instr_maskirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+128,0,"instr_waitirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+129,0,"instr_timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+130,0,"instr_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+131,0,"decoded_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+132,0,"decoded_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+133,0,"decoded_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+134,0,"decoded_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+135,0,"decoded_imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+136,0,"decoder_trigger",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+137,0,"decoder_trigger_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+138,0,"decoder_pseudo_trigger",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+139,0,"decoder_pseudo_trigger_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+140,0,"compressed_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+141,0,"is_lui_auipc_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+142,0,"is_lb_lh_lw_lbu_lhu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+143,0,"is_slli_srli_srai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+144,0,"is_jalr_addi_slti_sltiu_xori_ori_andi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+145,0,"is_sb_sh_sw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+146,0,"is_sll_srl_sra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+147,0,"is_lui_auipc_jal_jalr_addi_add_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+148,0,"is_slti_blt_slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+149,0,"is_sltiu_bltu_sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+150,0,"is_beq_bne_blt_bge_bltu_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+151,0,"is_lbu_lhu_lw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+152,0,"is_alu_reg_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+153,0,"is_alu_reg_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+154,0,"is_compare",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+155,0,"is_rdcycle_rdcycleh_rdinstr_rdinstrh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+156,0,"new_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+158,0,"dbg_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+160,0,"dbg_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+161,0,"dbg_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+162,0,"dbg_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+163,0,"dbg_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+164,0,"dbg_rs1val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+165,0,"dbg_rs2val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+166,0,"dbg_rs1val_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+167,0,"dbg_rs2val_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+168,0,"q_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+170,0,"q_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+171,0,"q_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+172,0,"q_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+173,0,"q_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+174,0,"q_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+175,0,"dbg_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+176,0,"launch_next_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+177,0,"dbg_valid_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+178,0,"cached_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+180,0,"cached_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+181,0,"cached_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+182,0,"cached_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+183,0,"cached_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+184,0,"cached_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+277,0,"cpu_state_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+278,0,"cpu_state_fetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+279,0,"cpu_state_ld_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+280,0,"cpu_state_ld_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+281,0,"cpu_state_exec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+282,0,"cpu_state_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+283,0,"cpu_state_stmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+284,0,"cpu_state_ldmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+185,0,"cpu_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+186,0,"irq_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_WIDE(tracep,c+187,0,"dbg_ascii_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+191,0,"set_mem_do_rinst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+192,0,"set_mem_do_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+193,0,"set_mem_do_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+194,0,"latched_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+195,0,"latched_stalu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+196,0,"latched_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+197,0,"latched_compr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+198,0,"latched_trace",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+199,0,"latched_is_lu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+200,0,"latched_is_lh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+201,0,"latched_is_lb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+202,0,"latched_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+203,0,"current_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+285,0,"pcpi_timeout_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+204,0,"pcpi_timeout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+205,0,"next_irq_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+206,0,"do_waitirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+207,0,"alu_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+208,0,"alu_out_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+209,0,"alu_out_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+210,0,"alu_out_0_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+211,0,"alu_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+212,0,"alu_wait_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+213,0,"alu_add_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+214,0,"alu_shl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+215,0,"alu_shr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+216,0,"alu_eq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+217,0,"alu_ltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+218,0,"alu_lts",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+219,0,"clear_prefetched_high_word_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+220,0,"cpuregs_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+221,0,"cpuregs_wrdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+222,0,"cpuregs_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+223,0,"cpuregs_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+286,0,"decoded_rs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_init_dtype_sub____0(Vtb_processor___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_processor___024root__trace_init_dtype____0(Vtb_processor___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_init_dtype____0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_processor___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_init_dtype_sub____0(Vtb_processor___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_init_dtype_sub____0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 31);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_init_top(Vtb_processor___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_init_top\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_processor___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_processor___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_processor___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_processor___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_processor___024root__trace_register(Vtb_processor___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_register\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_processor___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_processor___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_processor___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_processor___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_const_0_sub_0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_processor___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_const_0\n"); );
    // Body
    Vtb_processor___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_processor___024root*>(voidSelf);
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_processor___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_const_0_sub_0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_const_0_sub_0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<6>/*191:0*/ __Vtemp_1;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+238,(0x0000012cU),32);
    bufp->fullIData(oldp+239,(0x00000014U),32);
    bufp->fullIData(oldp+240,(0x0000000aU),32);
    bufp->fullIData(oldp+241,(4U),32);
    bufp->fullBit(oldp+242,(1U));
    __Vtemp_1[0U] = 0x2e686578U;
    __Vtemp_1[1U] = 0x636f6465U;
    __Vtemp_1[2U] = 0x5633322fU;
    __Vtemp_1[3U] = 0x69636f52U;
    __Vtemp_1[4U] = 0x746c2f50U;
    __Vtemp_1[5U] = 0x00000072U;
    bufp->fullWData(oldp+243,(__Vtemp_1),168);
    bufp->fullIData(oldp+249,(0x00000400U),32);
    bufp->fullBit(oldp+250,(1U));
    bufp->fullBit(oldp+251,(0U));
    bufp->fullIData(oldp+252,(0U),32);
    bufp->fullIData(oldp+253,(0xffffffffU),32);
    bufp->fullIData(oldp+254,(0x00000010U),32);
    bufp->fullBit(oldp+255,(1U));
    bufp->fullBit(oldp+256,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_wr));
    bufp->fullIData(oldp+257,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_rd),32);
    bufp->fullBit(oldp+258,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_wait));
    bufp->fullBit(oldp+259,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_ready));
    bufp->fullIData(oldp+260,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq),32);
    bufp->fullIData(oldp+261,(0U),32);
    bufp->fullIData(oldp+262,(1U),32);
    bufp->fullIData(oldp+263,(2U),32);
    bufp->fullIData(oldp+264,(0x00000020U),32);
    bufp->fullIData(oldp+265,(5U),32);
    bufp->fullQData(oldp+266,(0x0000000100000000ULL),36);
    bufp->fullQData(oldp+268,(0x0000000200000000ULL),36);
    bufp->fullQData(oldp+270,(0x0000000800000000ULL),36);
    bufp->fullIData(oldp+272,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__i),32);
    bufp->fullBit(oldp+273,(0U));
    bufp->fullIData(oldp+274,(0U),32);
    bufp->fullBit(oldp+275,(0U));
    bufp->fullSData(oldp+276,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_16bit_buffer),16);
    bufp->fullCData(oldp+277,(0x80U),8);
    bufp->fullCData(oldp+278,(0x40U),8);
    bufp->fullCData(oldp+279,(0x20U),8);
    bufp->fullCData(oldp+280,(0x10U),8);
    bufp->fullCData(oldp+281,(8U),8);
    bufp->fullCData(oldp+282,(4U),8);
    bufp->fullCData(oldp+283,(2U),8);
    bufp->fullCData(oldp+284,(1U),8);
    bufp->fullCData(oldp+285,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_timeout_counter),4);
    bufp->fullCData(oldp+286,(0U),5);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_full_0_sub_0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_processor___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_full_0\n"); );
    // Body
    Vtb_processor___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_processor___024root*>(voidSelf);
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_processor___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_processor___024root__trace_full_dtype____0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);
extern const VlUnpacked<VlWide<4>/*127:0*/, 256> Vtb_processor__ConstPool__TABLE_h7bef21d0_0;

VL_ATTR_COLD void Vtb_processor___024root__trace_full_0_sub_0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_full_0_sub_0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.tb_processor__DOT__mem_valid));
    bufp->fullBit(oldp+1,(vlSelfRef.tb_processor__DOT__mem_instr));
    bufp->fullIData(oldp+2,(vlSelfRef.tb_processor__DOT__mem_addr),32);
    bufp->fullIData(oldp+3,(vlSelfRef.tb_processor__DOT__mem_wdata),32);
    bufp->fullCData(oldp+4,(vlSelfRef.tb_processor__DOT__mem_wstrb),4);
    bufp->fullBit(oldp+5,(vlSelfRef.tb_processor__DOT__trap));
    bufp->fullBit(oldp+6,(((~ (0U != (IData)(vlSelfRef.tb_processor__DOT__mem_wstrb))) 
                           & (IData)(vlSelfRef.tb_processor__DOT__mem_valid))));
    bufp->fullIData(oldp+7,((vlSelfRef.tb_processor__DOT__mem_addr 
                             >> 2U)),30);
    bufp->fullIData(oldp+8,(((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                               | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst))
                               ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc 
                                  >> 2U) : (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                            >> 2U)) 
                             << 2U)),32);
    bufp->fullIData(oldp+9,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wdata),32);
    bufp->fullCData(oldp+10,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb),4);
    bufp->fullBit(oldp+11,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_valid));
    bufp->fullIData(oldp+12,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_insn),32);
    bufp->fullIData(oldp+13,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1),32);
    bufp->fullIData(oldp+14,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2),32);
    bufp->fullIData(oldp+15,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__eoi),32);
    bufp->fullBit(oldp+16,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__trace_valid));
    bufp->fullQData(oldp+17,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__trace_data),36);
    bufp->fullQData(oldp+19,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_cycle),64);
    bufp->fullQData(oldp+21,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_instr),64);
    bufp->fullIData(oldp+23,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc),32);
    bufp->fullIData(oldp+24,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc),32);
    bufp->fullIData(oldp+25,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out),32);
    bufp->fullCData(oldp+26,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh),5);
    bufp->fullIData(oldp+27,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode),32);
    bufp->fullIData(oldp+28,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                               ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                   ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_opcode
                                   : ((0xffff0000U 
                                       & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode 
                                          & ((- (IData)(
                                                        (3U 
                                                         == 
                                                         (3U 
                                                          & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode)))) 
                                             << 0x00000010U))) 
                                      | (0x0000ffffU 
                                         & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode)))
                               : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_opcode)),32);
    bufp->fullIData(oldp+29,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_addr),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc),32);
    bufp->fullBit(oldp+31,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_delay));
    bufp->fullBit(oldp+32,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_active));
    bufp->fullIData(oldp+33,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_mask),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_pending),32);
    bufp->fullIData(oldp+35,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__timer),32);
    Vtb_processor___024root__trace_full_dtype____0(vlSelf, bufp, 36, vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs);
    bufp->fullCData(oldp+68,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state),2);
    bufp->fullCData(oldp+69,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize),2);
    bufp->fullIData(oldp+70,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word),32);
    bufp->fullIData(oldp+71,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q),32);
    bufp->fullBit(oldp+72,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch));
    bufp->fullBit(oldp+73,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst));
    bufp->fullBit(oldp+74,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata));
    bufp->fullBit(oldp+75,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata));
    bufp->fullBit(oldp+76,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_secondword));
    bufp->fullBit(oldp+77,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_firstword_reg));
    bufp->fullBit(oldp+78,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__last_mem_valid));
    bufp->fullBit(oldp+79,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word));
    bufp->fullIData(oldp+80,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle),32);
    bufp->fullBit(oldp+81,((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                             | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst)) 
                            | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata) 
                               | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata)))));
    bufp->fullBit(oldp+82,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui));
    bufp->fullBit(oldp+83,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc));
    bufp->fullBit(oldp+84,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal));
    bufp->fullBit(oldp+85,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr));
    bufp->fullBit(oldp+86,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_beq));
    bufp->fullBit(oldp+87,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bne));
    bufp->fullBit(oldp+88,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_blt));
    bufp->fullBit(oldp+89,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bge));
    bufp->fullBit(oldp+90,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu));
    bufp->fullBit(oldp+91,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu));
    bufp->fullBit(oldp+92,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lb));
    bufp->fullBit(oldp+93,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lh));
    bufp->fullBit(oldp+94,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lw));
    bufp->fullBit(oldp+95,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu));
    bufp->fullBit(oldp+96,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu));
    bufp->fullBit(oldp+97,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sb));
    bufp->fullBit(oldp+98,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sh));
    bufp->fullBit(oldp+99,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sw));
    bufp->fullBit(oldp+100,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_addi));
    bufp->fullBit(oldp+101,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti));
    bufp->fullBit(oldp+102,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu));
    bufp->fullBit(oldp+103,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xori));
    bufp->fullBit(oldp+104,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ori));
    bufp->fullBit(oldp+105,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_andi));
    bufp->fullBit(oldp+106,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slli));
    bufp->fullBit(oldp+107,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srli));
    bufp->fullBit(oldp+108,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai));
    bufp->fullBit(oldp+109,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_add));
    bufp->fullBit(oldp+110,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub));
    bufp->fullBit(oldp+111,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll));
    bufp->fullBit(oldp+112,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt));
    bufp->fullBit(oldp+113,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu));
    bufp->fullBit(oldp+114,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xor));
    bufp->fullBit(oldp+115,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl));
    bufp->fullBit(oldp+116,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra));
    bufp->fullBit(oldp+117,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_or));
    bufp->fullBit(oldp+118,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_and));
    bufp->fullBit(oldp+119,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle));
    bufp->fullBit(oldp+120,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh));
    bufp->fullBit(oldp+121,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr));
    bufp->fullBit(oldp+122,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh));
    bufp->fullBit(oldp+123,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ecall_ebreak));
    bufp->fullBit(oldp+124,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_getq));
    bufp->fullBit(oldp+125,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_setq));
    bufp->fullBit(oldp+126,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_retirq));
    bufp->fullBit(oldp+127,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_maskirq));
    bufp->fullBit(oldp+128,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_waitirq));
    bufp->fullBit(oldp+129,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_timer));
    bufp->fullBit(oldp+130,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_trap));
    bufp->fullCData(oldp+131,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd),5);
    bufp->fullCData(oldp+132,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1),5);
    bufp->fullCData(oldp+133,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2),5);
    bufp->fullIData(oldp+134,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm),32);
    bufp->fullIData(oldp+135,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j),32);
    bufp->fullBit(oldp+136,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger));
    bufp->fullBit(oldp+137,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger_q));
    bufp->fullBit(oldp+138,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger));
    bufp->fullBit(oldp+139,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q));
    bufp->fullBit(oldp+140,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__compressed_instr));
    bufp->fullBit(oldp+141,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal));
    bufp->fullBit(oldp+142,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu));
    bufp->fullBit(oldp+143,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slli_srli_srai));
    bufp->fullBit(oldp+144,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi));
    bufp->fullBit(oldp+145,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw));
    bufp->fullBit(oldp+146,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sll_srl_sra));
    bufp->fullBit(oldp+147,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal_jalr_addi_add_sub));
    bufp->fullBit(oldp+148,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slti_blt_slt));
    bufp->fullBit(oldp+149,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sltiu_bltu_sltu));
    bufp->fullBit(oldp+150,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu));
    bufp->fullBit(oldp+151,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lbu_lhu_lw));
    bufp->fullBit(oldp+152,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm));
    bufp->fullBit(oldp+153,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg));
    bufp->fullBit(oldp+154,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_compare));
    bufp->fullBit(oldp+155,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh));
    bufp->fullQData(oldp+156,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr),64);
    bufp->fullQData(oldp+158,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                    ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr
                                    : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr)
                                : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr)),64);
    bufp->fullIData(oldp+160,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                    ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm
                                    : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm)
                                : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm)),32);
    bufp->fullCData(oldp+161,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                    ? (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1)
                                    : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1))
                                : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1))),5);
    bufp->fullCData(oldp+162,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                    ? (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2)
                                    : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2))
                                : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2))),5);
    bufp->fullCData(oldp+163,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                    ? (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd)
                                    : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd))
                                : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd))),5);
    bufp->fullIData(oldp+164,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val),32);
    bufp->fullIData(oldp+165,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val),32);
    bufp->fullBit(oldp+166,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid));
    bufp->fullBit(oldp+167,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val_valid));
    bufp->fullQData(oldp+168,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr),64);
    bufp->fullIData(oldp+170,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm),32);
    bufp->fullIData(oldp+171,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_opcode),32);
    bufp->fullCData(oldp+172,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1),5);
    bufp->fullCData(oldp+173,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2),5);
    bufp->fullCData(oldp+174,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd),5);
    bufp->fullBit(oldp+175,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next));
    bufp->fullBit(oldp+176,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn));
    bufp->fullBit(oldp+177,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_valid_insn));
    bufp->fullQData(oldp+178,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr),64);
    bufp->fullIData(oldp+180,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm),32);
    bufp->fullIData(oldp+181,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_opcode),32);
    bufp->fullCData(oldp+182,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1),5);
    bufp->fullCData(oldp+183,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2),5);
    bufp->fullCData(oldp+184,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd),5);
    bufp->fullCData(oldp+185,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state),8);
    bufp->fullCData(oldp+186,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_state),2);
    bufp->fullWData(oldp+187,(Vtb_processor__ConstPool__TABLE_h7bef21d0_0
                              [vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state]),128);
    bufp->fullBit(oldp+191,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rinst));
    bufp->fullBit(oldp+192,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rdata));
    bufp->fullBit(oldp+193,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_wdata));
    bufp->fullBit(oldp+194,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store));
    bufp->fullBit(oldp+195,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu));
    bufp->fullBit(oldp+196,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch));
    bufp->fullBit(oldp+197,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_compr));
    bufp->fullBit(oldp+198,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_trace));
    bufp->fullBit(oldp+199,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu));
    bufp->fullBit(oldp+200,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh));
    bufp->fullBit(oldp+201,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb));
    bufp->fullCData(oldp+202,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_rd),5);
    bufp->fullIData(oldp+203,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc),32);
    bufp->fullBit(oldp+204,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_timeout));
    bufp->fullIData(oldp+205,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_irq_pending),32);
    bufp->fullBit(oldp+206,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__do_waitirq));
    bufp->fullIData(oldp+207,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out),32);
    bufp->fullIData(oldp+208,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q),32);
    bufp->fullBit(oldp+209,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0));
    bufp->fullBit(oldp+210,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0_q));
    bufp->fullBit(oldp+211,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_wait));
    bufp->fullBit(oldp+212,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_wait_2));
    bufp->fullIData(oldp+213,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub)
                                ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                   - vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2)
                                : (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                   + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2))),32);
    bufp->fullIData(oldp+214,((vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                               << (0x0000001fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2))),32);
    bufp->fullIData(oldp+215,((IData)((0x00000001ffffffffULL 
                                       & VL_SHIFTRS_QQI(33,33,5, 
                                                        (((QData)((IData)(
                                                                          ((vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                                                            >> 0x0000001fU) 
                                                                           & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai) 
                                                                              | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra))))) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1))), 
                                                        (0x0000001fU 
                                                         & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2))))),32);
    bufp->fullBit(oldp+216,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_eq));
    bufp->fullBit(oldp+217,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_ltu));
    bufp->fullBit(oldp+218,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_lts));
    bufp->fullBit(oldp+219,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word_q));
    bufp->fullBit(oldp+220,(((0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)) 
                             & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch) 
                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)))));
    bufp->fullIData(oldp+221,((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch)
                                 ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc 
                                    + ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_compr)
                                        ? 2U : 4U))
                                 : (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu)
                                      ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q
                                      : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out) 
                                    & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))) 
                               & (- (IData)((0x40U 
                                             == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)))))),32);
    bufp->fullIData(oldp+222,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1),32);
    bufp->fullIData(oldp+223,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2),32);
    bufp->fullBit(oldp+224,(vlSelfRef.tb_processor__DOT__clk));
    bufp->fullBit(oldp+225,(vlSelfRef.tb_processor__DOT__reset_n));
    bufp->fullIData(oldp+226,(vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                              [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                               >> 2U))]),32);
    bufp->fullIData(oldp+227,(vlSelfRef.tb_processor__DOT__cycle),32);
    bufp->fullIData(oldp+228,(vlSelfRef.tb_processor__DOT__post_trap_ctr),32);
    bufp->fullBit(oldp+229,(vlSelfRef.tb_processor__DOT__trap_seen));
    bufp->fullBit(oldp+230,(vlSelfRef.tb_processor__DOT__trap_printed));
    bufp->fullIData(oldp+231,(vlSelfRef.tb_processor__DOT__last_mem_addr),32);
    bufp->fullIData(oldp+232,(vlSelfRef.tb_processor__DOT__last_mem_rdata),32);
    bufp->fullIData(oldp+233,(vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i),32);
    bufp->fullBit(oldp+234,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_read));
    bufp->fullBit(oldp+235,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write));
    bufp->fullBit(oldp+236,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word));
    bufp->fullBit(oldp+237,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done));
}

VL_ATTR_COLD void Vtb_processor___024root__trace_full_dtype____0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_full_dtype____0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0]),32);
    bufp->fullIData(oldp+1,(__VdtypeVar[1]),32);
    bufp->fullIData(oldp+2,(__VdtypeVar[2]),32);
    bufp->fullIData(oldp+3,(__VdtypeVar[3]),32);
    bufp->fullIData(oldp+4,(__VdtypeVar[4]),32);
    bufp->fullIData(oldp+5,(__VdtypeVar[5]),32);
    bufp->fullIData(oldp+6,(__VdtypeVar[6]),32);
    bufp->fullIData(oldp+7,(__VdtypeVar[7]),32);
    bufp->fullIData(oldp+8,(__VdtypeVar[8]),32);
    bufp->fullIData(oldp+9,(__VdtypeVar[9]),32);
    bufp->fullIData(oldp+10,(__VdtypeVar[10]),32);
    bufp->fullIData(oldp+11,(__VdtypeVar[11]),32);
    bufp->fullIData(oldp+12,(__VdtypeVar[12]),32);
    bufp->fullIData(oldp+13,(__VdtypeVar[13]),32);
    bufp->fullIData(oldp+14,(__VdtypeVar[14]),32);
    bufp->fullIData(oldp+15,(__VdtypeVar[15]),32);
    bufp->fullIData(oldp+16,(__VdtypeVar[16]),32);
    bufp->fullIData(oldp+17,(__VdtypeVar[17]),32);
    bufp->fullIData(oldp+18,(__VdtypeVar[18]),32);
    bufp->fullIData(oldp+19,(__VdtypeVar[19]),32);
    bufp->fullIData(oldp+20,(__VdtypeVar[20]),32);
    bufp->fullIData(oldp+21,(__VdtypeVar[21]),32);
    bufp->fullIData(oldp+22,(__VdtypeVar[22]),32);
    bufp->fullIData(oldp+23,(__VdtypeVar[23]),32);
    bufp->fullIData(oldp+24,(__VdtypeVar[24]),32);
    bufp->fullIData(oldp+25,(__VdtypeVar[25]),32);
    bufp->fullIData(oldp+26,(__VdtypeVar[26]),32);
    bufp->fullIData(oldp+27,(__VdtypeVar[27]),32);
    bufp->fullIData(oldp+28,(__VdtypeVar[28]),32);
    bufp->fullIData(oldp+29,(__VdtypeVar[29]),32);
    bufp->fullIData(oldp+30,(__VdtypeVar[30]),32);
    bufp->fullIData(oldp+31,(__VdtypeVar[31]),32);
}
