// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_processor.h for the primary calling header

#include "Vtb_processor__pch.h"

VlCoroutine Vtb_processor___024root___eval_initial__TOP__Vtiming__0(Vtb_processor___024root* vlSelf);
VlCoroutine Vtb_processor___024root___eval_initial__TOP__Vtiming__1(Vtb_processor___024root* vlSelf);

void Vtb_processor___024root___eval_initial(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_initial\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.tb_processor__DOT__clk = 0U;
        vlSymsp->_vm_contextp__->dumpfile("tb_picorv32.vcd"s);
        vlSymsp->_traceDumpOpen();
        vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i)) {
            vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM[(0x000003ffU 
                                                                         & vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i)] = 0U;
            vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i 
                = ((IData)(1U) + vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i);
        }
        VL_READMEM_N(true, 32, 1024, 0, "rtl/PicoRV32/code.hex"s
                     ,  &(vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM)
                     , 0, ~0ULL);
    }
    Vtb_processor___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_processor___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_processor___024root___eval_sample(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_sample\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_processor___024root___eval_ico(Vtb_processor___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_ico\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_processor___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_processor___024root___timing_ready(Vtb_processor___024root* vlSelf);
void Vtb_processor___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_processor___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_processor___024root___timing_resume(Vtb_processor___024root* vlSelf);

bool Vtb_processor___024root___eval_act(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_act\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.tb_processor__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_processor__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_processor__DOT__clk__0 
            = vlSelfRef.tb_processor__DOT__clk;
    }
    Vtb_processor___024root___timing_ready(vlSelf);
    Vtb_processor___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_processor___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_processor___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_processor___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_processor___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    CData/*0:0*/ __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3;
                    __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3 = 0;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word 
                        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word) 
                           & ((~ ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch) 
                                  | ((~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)) 
                                     | (0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_state))))) 
                              & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word_q)));
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done 
                        = ((IData)(vlSelfRef.tb_processor__DOT__reset_n) 
                           & (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
                               & (3U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) 
                              | ((IData)(vlSelfRef.tb_processor__DOT__mem_valid) 
                                 & ((0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state)) 
                                    & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata) 
                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
                    __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3 
                        = ((~ (0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) 
                           & (IData)(vlSelfRef.tb_processor__DOT__reset_n));
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write 
                        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata) 
                           & __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3);
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_read 
                        = (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                            | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)) 
                           & __Vinline_0__eval_body__act___Vinline_0__act_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_3);
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_processor___024root___eval_inact(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_inact\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/lab-user/Desktop/bootcamp-files/picorv32_soc_new/rtl/PicoRV32/tb_processor.v", 72, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_processor___024root___nba_sequent__TOP__0(Vtb_processor___024root* vlSelf);
void Vtb_processor___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_processor___024root___eval_nba(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_nba\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_processor___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_processor___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
        Vtb_processor___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_processor___024root___eval_obs(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_obs\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_processor___024root___eval_react(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_react\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_processor___024root___eval_postponed(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_postponed\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_processor___024root____VbeforeTrig_hce04185c__0(Vtb_processor___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_processor___024root___eval_initial__TOP__Vtiming__0(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_processor__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_processor__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.tb_processor__DOT__reset_n = 0U;
    vlSelfRef.tb_processor__DOT__cycle = 0xffffffffU;
    vlSelfRef.tb_processor__DOT__post_trap_ctr = 0U;
    vlSelfRef.tb_processor__DOT__trap_seen = 0U;
    vlSelfRef.tb_processor__DOT__trap_printed = 0U;
    vlSelfRef.tb_processor__DOT__last_mem_addr = 0U;
    vlSelfRef.tb_processor__DOT__last_mem_rdata = 0U;
    VL_WRITEF_NX("========================================\n  PicoRV32 Verilator Testbench\n  DUT: top.v \342\206\222 Memory.v + picorv32.v\n========================================\n[TB] VCD trace \342\206\222 tb_picorv32.vcd\n",0);
    tb_processor__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, tb_processor__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_processor___024root____VbeforeTrig_hce04185c__0(vlSelf, 
                                                            "@(posedge tb_processor.clk)");
        co_await vlSelfRef.__VtrigSched_hce04185c__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_processor.clk)", 
                                                             "/home/lab-user/Desktop/bootcamp-files/picorv32_soc_new/rtl/PicoRV32/tb_processor.v", 
                                                             167);
        tb_processor__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_processor__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.tb_processor__DOT__reset_n = 1U;
    VL_WRITEF_NX("[TB] Reset de-asserted at t=%0t\n",2, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000));
    co_return;
}

VlCoroutine Vtb_processor___024root___eval_initial__TOP__Vtiming__1(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "/home/lab-user/Desktop/bootcamp-files/picorv32_soc_new/rtl/PicoRV32/tb_processor.v", 
                                             91);
        vlSelfRef.tb_processor__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_processor__DOT__clk)));
    }
    co_return;
}

bool Vtb_processor___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_processor___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_processor___024root___nba_sequent__TOP__0(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___nba_sequent__TOP__0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    CData/*1:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__mem_valid;
    __Vdly__tb_processor__DOT__mem_valid = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__trap;
    __Vdly__tb_processor__DOT__trap = 0;
    CData/*4:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh = 0;
    IData/*31:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out = 0;
    QData/*63:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_cycle;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_cycle = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 0;
    CData/*1:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb = 0;
    IData/*31:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_pc;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_pc = 0;
    QData/*63:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_instr;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_instr = 0;
    CData/*0:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch = 0;
    CData/*7:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0;
    IData/*31:0*/ __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 = 0;
    IData/*31:0*/ __VdlyVal__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0;
    __VdlyVal__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0;
    __VdlyDim0__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0;
    __VdlySet__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0;
    __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0 = 0;
    SData/*9:0*/ __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0;
    __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1;
    __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1 = 0;
    SData/*9:0*/ __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1;
    __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2;
    __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2 = 0;
    SData/*9:0*/ __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2;
    __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3;
    __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3 = 0;
    SData/*9:0*/ __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3;
    __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3 = 0;
    // Body
    __Vdly__tb_processor__DOT__mem_valid = vlSelfRef.tb_processor__DOT__mem_valid;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0 = 0U;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1 = 0U;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2 = 0U;
    __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3 = 0U;
    __Vdly__tb_processor__DOT__trap = vlSelfRef.tb_processor__DOT__trap;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_cycle 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_cycle;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_pc 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_instr 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_instr;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1;
    __VdlySet__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0 = 0U;
    if (vlSelfRef.tb_processor__DOT__reset_n) {
        vlSelfRef.tb_processor__DOT__cycle = ((IData)(1U) 
                                              + vlSelfRef.tb_processor__DOT__cycle);
        if (vlSelfRef.tb_processor__DOT__mem_valid) {
            vlSelfRef.tb_processor__DOT__last_mem_addr 
                = vlSelfRef.tb_processor__DOT__mem_addr;
            vlSelfRef.tb_processor__DOT__last_mem_rdata 
                = vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                 >> 2U))];
            if ((0U != (IData)(vlSelfRef.tb_processor__DOT__mem_wstrb))) {
                VL_WRITEF_NX("[TB] cycle %3d  WRITE  addr=0x%08h  data=0x%08h  strb=%h\n",4
                             , '~',32,vlSelfRef.tb_processor__DOT__cycle
                             , '#',32,vlSelfRef.tb_processor__DOT__mem_addr
                             , '#',32,vlSelfRef.tb_processor__DOT__mem_wdata
                             , '#',4,(IData)(vlSelfRef.tb_processor__DOT__mem_wstrb));
            } else {
                VL_WRITEF_NX("[TB] cycle %3d  READ   addr=0x%08h  rdata=0x%08h\n",3
                             , '~',32,vlSelfRef.tb_processor__DOT__cycle
                             , '#',32,vlSelfRef.tb_processor__DOT__mem_addr
                             , '#',32,vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                             [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                              >> 2U))]);
            }
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.tb_processor__DOT__trap) 
                          & (~ (IData)(vlSelfRef.tb_processor__DOT__trap_seen)))))) {
            vlSelfRef.tb_processor__DOT__trap_seen = 1U;
            vlSelfRef.tb_processor__DOT__trap_printed = 1U;
            VL_WRITEF_NX("[TB] *** TRAP asserted at cycle %0d ***\n[TB] Last mem_addr  = 0x%08h\n[TB] Last mem_rdata = 0x%08h\n",3
                         , '~',32,vlSelfRef.tb_processor__DOT__cycle
                         , '#',32,vlSelfRef.tb_processor__DOT__last_mem_addr
                         , '#',32,vlSelfRef.tb_processor__DOT__last_mem_rdata);
        }
        if (vlSelfRef.tb_processor__DOT__trap_seen) {
            vlSelfRef.tb_processor__DOT__post_trap_ctr 
                = ((IData)(1U) + vlSelfRef.tb_processor__DOT__post_trap_ctr);
            if (VL_UNLIKELY((VL_LTES_III(32, 0x00000014U, vlSelfRef.tb_processor__DOT__post_trap_ctr)))) {
                VL_WRITEF_NX("[TB] SIMULATION PASSED \342\200\224 processor trapped as expected\n[TB] Total cycles run: %0d\n========================================\n",1
                             , '~',32,vlSelfRef.tb_processor__DOT__cycle);
                VL_FINISH_MT("/home/lab-user/Desktop/bootcamp-files/picorv32_soc_new/rtl/PicoRV32/tb_processor.v", 223, "");
            }
        }
        if (VL_UNLIKELY(((VL_LTES_III(32, 0x0000012cU, vlSelfRef.tb_processor__DOT__cycle) 
                          & (~ (IData)(vlSelfRef.tb_processor__DOT__trap_seen)))))) {
            VL_WRITEF_NX("[TB] WARNING \342\200\224 reached MAX_CYCLES (300) without trap\n[TB] SIMULATION INCOMPLETE\n========================================\n",0);
            VL_FINISH_MT("/home/lab-user/Desktop/bootcamp-files/picorv32_soc_new/rtl/PicoRV32/tb_processor.v", 232, "");
        }
    }
    if ((1U & (IData)(vlSelfRef.tb_processor__DOT__mem_wstrb))) {
        __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0 
            = (0x000000ffU & vlSelfRef.tb_processor__DOT__mem_wdata);
        __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0 
            = (0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                              >> 2U));
        __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.tb_processor__DOT__mem_wstrb))) {
        __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1 
            = (0x000000ffU & (vlSelfRef.tb_processor__DOT__mem_wdata 
                              >> 8U));
        __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1 
            = (0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                              >> 2U));
        __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.tb_processor__DOT__mem_wstrb))) {
        __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2 
            = (0x000000ffU & (vlSelfRef.tb_processor__DOT__mem_wdata 
                              >> 0x10U));
        __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2 
            = (0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                              >> 2U));
        __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.tb_processor__DOT__mem_wstrb))) {
        __VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3 
            = (vlSelfRef.tb_processor__DOT__mem_wdata 
               >> 0x18U);
        __VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3 
            = (0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                              >> 2U));
        __VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3 = 1U;
    }
    if ((((IData)(vlSelfRef.tb_processor__DOT__reset_n) 
          & ((0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)) 
             & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch) 
                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)))) 
         & (0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_rd)))) {
        __VdlyVal__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0 
            = (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch)
                 ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc 
                    + ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_compr)
                        ? 2U : 4U)) : (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu)
                                         ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q
                                         : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out) 
                                       & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))) 
               & (- (IData)((0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)))));
        __VdlyDim0__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_rd;
        __VdlySet__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0 = 1U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_wait_2 = 0U;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_wait = 0U;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__trace_data = 0ULL;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__trace_valid = 0U;
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_addr 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val_valid = 0U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_opcode 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word_q 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0_q 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_irq_pending = 0U;
    if ((1U & (~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_timeout = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_mask = 0xffffffffU;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_valid = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_trace = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__eoi = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_irq_pending = 0U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_pending 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_irq_pending;
    if ((1U & ((~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)) 
               | (IData)(vlSelfRef.tb_processor__DOT__trap)))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_valid_insn = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word = 0U;
        if ((1U & (~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)))) {
            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state = 0U;
        }
        __Vdly__tb_processor__DOT__mem_valid = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_secondword = 0U;
    } else {
        if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn) {
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_valid_insn = 1U;
        }
        if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_read) 
             | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write))) {
            vlSelfRef.tb_processor__DOT__mem_wstrb 
                = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb) 
                   & (- (IData)((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write))));
        }
        if ((0U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) {
            if ((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                  | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst)) 
                 | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata))) {
                __Vdly__tb_processor__DOT__mem_valid = 1U;
                vlSelfRef.tb_processor__DOT__mem_instr 
                    = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                       | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst));
                vlSelfRef.tb_processor__DOT__mem_wstrb = 0U;
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state = 1U;
            }
            if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata) {
                __Vdly__tb_processor__DOT__mem_valid = 1U;
                vlSelfRef.tb_processor__DOT__mem_instr = 0U;
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state = 2U;
            }
        } else if ((1U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) {
            if (vlSelfRef.tb_processor__DOT__mem_valid) {
                __Vdly__tb_processor__DOT__mem_valid = 0U;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_secondword = 0U;
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state 
                    = (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
                        | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata))
                        ? 0U : 3U);
            }
        } else if ((2U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) {
            if (vlSelfRef.tb_processor__DOT__mem_valid) {
                __Vdly__tb_processor__DOT__mem_valid = 0U;
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state = 0U;
            }
        } else if ((3U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) {
            if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) {
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state = 0U;
            }
        }
    }
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word = 0U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger;
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger_q) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_opcode 
            = ((3U == (3U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode))
                ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode
                : (0x0000ffffU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm;
    }
    if (__VdlySet__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs[__VdlyDim0__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0] 
            = __VdlyVal__tb_processor__DOT__dut__DOT__processor__DOT__cpuregs__v0;
    }
    if (vlSelfRef.tb_processor__DOT__reset_n) {
        if ((1U & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__last_mem_valid)))) {
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_firstword_reg = 0U;
        }
    } else {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_firstword_reg = 0U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__last_mem_valid = 0U;
    __Vdly__tb_processor__DOT__trap = 0U;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh = 0U;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out = 0U;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rinst = 0U;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rdata = 0U;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_wdata = 0U;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
           & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger_q 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger;
    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger = 0U;
    if (vlSelfRef.tb_processor__DOT__reset_n) {
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_cycle 
            = (1ULL + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_cycle);
        if (((((((((0x80U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)) 
                   | (0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) 
                  | (0x20U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) 
                 | (0x10U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) 
                | (8U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) 
               | (4U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) 
              | (2U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) 
             | (1U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)))) {
            if ((0x80U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) {
                __Vdly__tb_processor__DOT__trap = 1U;
            } else if ((0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) {
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
                    = (1U & ((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger)) 
                             & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__do_waitirq))));
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 0U;
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu = 0U;
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh = 0U;
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb = 0U;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_rd 
                    = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_compr 
                    = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__compressed_instr;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc 
                    = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc;
                if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch) {
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc 
                        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store)
                            ? (0xfffffffeU & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu)
                                               ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q
                                               : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out))
                            : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc);
                }
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_pc 
                    = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc 
                    = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store = 0U;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu = 0U;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch = 0U;
                if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger) {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_instr 
                        = (1ULL + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_instr);
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_delay 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_active;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc 
                        = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc 
                           + ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__compressed_instr)
                               ? 2U : 4U));
                    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 1U;
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc 
                            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc 
                               + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j);
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch = 1U;
                    } else {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 0U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch 
                            = (1U & ((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr)) 
                                     & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_retirq))));
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x20U;
                    }
                }
            } else if ((0x20U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) {
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 = 0U;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 = 0U;
                if ((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_trap) 
                      | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh)) 
                     | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal))) {
                    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_trap) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x80U;
                    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh) {
                        if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                                = (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_cycle);
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                                = (IData)((vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_cycle 
                                           >> 0x20U));
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                                = (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_instr);
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                                = (IData)((vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_instr 
                                           >> 0x20U));
                        }
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store = 1U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
                    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui)
                                ? 0U : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc);
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 8U;
                    } else {
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store = 1U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__timer;
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid = 1U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__timer 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    }
                } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu) 
                            & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_trap)))) {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid = 1U;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 1U;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 1U;
                } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slli_srli_srai) {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid = 1U;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 4U;
                } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi) {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid = 1U;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 8U;
                } else {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid = 1U;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh 
                        = (0x0000001fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2);
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val_valid = 1U;
                    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 2U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 1U;
                    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sll_srl_sra) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 4U;
                    } else {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 8U;
                    }
                }
            } else if ((0x10U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) {
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh 
                    = (0x0000001fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2);
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                    = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val 
                    = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2;
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val_valid = 1U;
                if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw) {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 2U;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 1U;
                } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sll_srl_sra) {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 4U;
                } else {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 8U;
                }
            } else if ((8U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) {
                __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                    = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc 
                       + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm);
                if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) {
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_rd = 0U;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0;
                    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
                    }
                    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0) {
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rinst = 1U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger = 0U;
                    }
                } else {
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store = 1U;
                    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu = 1U;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
                }
            } else if ((4U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) {
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store = 1U;
                if ((0U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh))) {
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
                        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
                } else if ((4U <= (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh))) {
                    if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slli) 
                         | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                               << 4U);
                    } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srli) 
                                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                               >> 4U);
                    } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai) 
                                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1, 4U);
                    }
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh 
                        = (0x0000001fU & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh) 
                                          - (IData)(4U)));
                } else {
                    if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slli) 
                         | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                               << 1U);
                    } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srli) 
                                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                               >> 1U);
                    } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai) 
                                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1, 1U);
                    }
                    __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh 
                        = (0x0000001fU & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh) 
                                          - (IData)(1U)));
                }
            } else if ((2U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state))) {
                if ((1U & ((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch)) 
                           | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done)))) {
                    if ((1U & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata)))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                               + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm);
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_wdata = 1U;
                        if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sb) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 2U;
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sh) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 1U;
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sw) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 0U;
                        }
                    }
                    if (((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch)) 
                         & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger = 1U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger = 1U;
                    }
                }
            } else {
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store = 1U;
                if ((1U & ((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch)) 
                           | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done)))) {
                    if (((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch)) 
                         & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done))) {
                        if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word;
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                                = VL_EXTENDS_II(32,16, 
                                                (0x0000ffffU 
                                                 & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word));
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
                                = VL_EXTENDS_II(32,8, 
                                                (0x000000ffU 
                                                 & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word));
                        }
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger = 1U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger = 1U;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
                    }
                    if ((1U & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata)))) {
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                               + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm);
                        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rdata = 1U;
                        if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lb) 
                             | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu))) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 2U;
                        } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lh) 
                                    | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu))) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 1U;
                        } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lw) {
                            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = 0U;
                        }
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lbu_lhu_lw;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lh;
                        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb 
                            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lb;
                    }
                }
            }
        }
    } else {
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_cycle = 0ULL;
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_instr = 0ULL;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__timer = 0U;
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_pc = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch = 0U;
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu = 0U;
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh = 0U;
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_delay = 0U;
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x40U;
    }
    if (((IData)(vlSelfRef.tb_processor__DOT__reset_n) 
         & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata) 
            | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata)))) {
        if (((0U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize)) 
             & (0U != (3U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)))) {
            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x80U;
        }
        if (((1U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize)) 
             & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)) {
            __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x80U;
        }
    }
    if ((((IData)(vlSelfRef.tb_processor__DOT__reset_n) 
          & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst)) 
         & (0U != (3U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc)))) {
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = 0x80U;
    }
    if ((1U & ((~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)) 
               | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done)))) {
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch = 0U;
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata = 0U;
    }
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rinst) {
        __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = 1U;
    }
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rdata) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata = 1U;
    }
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_wdata) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata = 1U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc = 0U;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_state;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_sh;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_cycle 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_cycle;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_instr 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__count_instr;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_pc;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__cpu_state;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_out;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize;
    __VdfgRegularize_h6e95ff9d_0_3 = ((~ (0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) 
                                      & (IData)(vlSelfRef.tb_processor__DOT__reset_n));
    if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_waitirq = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1 
            = (0x0000001fU & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                              >> 0x0fU));
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1))
            ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs
           [vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1]
            : 0U);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__do_waitirq = 0U;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = ((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch)) 
                                                & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store));
    if ((1U & (~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_state = 0U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word) 
           & ((~ ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch) 
                  | ((~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)) 
                     | (0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_state))))) 
              & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word_q)));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q 
        = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out;
    if ((1U & (~ ((~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)) 
                  | (IData)(vlSelfRef.tb_processor__DOT__trap))))) {
        if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write) {
            vlSelfRef.tb_processor__DOT__mem_wdata 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wdata;
        }
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lbu_lhu_lw 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu) 
              | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lw)));
    if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__compressed_instr = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd 
            = (0x0000001fU & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                              >> 7U));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2 
            = (0x0000001fU & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                              >> 0x14U));
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2))
            ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs
           [vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2]
            : 0U);
    if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_insn = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_timer = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_setq = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_getq = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_maskirq = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ecall_ebreak 
            = (((0x73U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)) 
                & (~ (0U != (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                             >> 0x15U)))) & (~ (0U 
                                                != 
                                                (0x00001fffU 
                                                 & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                    >> 7U)))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle 
            = ((IData)((0xc0002073U == (0xfffff07fU 
                                        & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))) 
               | (IData)((0xc0102073U == (0xfffff07fU 
                                          & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh 
            = ((IData)((0xc8002073U == (0xfffff07fU 
                                        & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))) 
               | (IData)((0xc8102073U == (0xfffff07fU 
                                          & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr 
            = (IData)((0xc0202073U == (0xfffff07fU 
                                       & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh 
            = (IData)((0xc8202073U == (0xfffff07fU 
                                       & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh) 
              | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr) 
                 | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh))));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc) 
              | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal)));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal_jalr_addi_add_sub 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc) 
              | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal) 
                 | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr) 
                    | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_addi) 
                       | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_add) 
                          | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub)))))));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slti_blt_slt 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_blt) 
              | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt)));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sltiu_bltu_sltu 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu) 
              | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu)));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_compare 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti) 
              | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt) 
                 | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu) 
                    | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu)))));
    if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_beq 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bne 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00001000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_blt 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00004000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bge 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00005000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00006000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x00007000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lb 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lh 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00001000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lw 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00002000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00004000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x00005000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sb 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw) 
               & (0U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sh 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw) 
               & (0x00001000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sw 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw) 
               & (0x00002000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_addi 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x00002000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x00003000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xori 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x00004000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ori 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x00006000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_andi 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x00007000U == (0x00007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slli 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x00001000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srli 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x00005000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & (0x40005000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slli_srli_srai 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
               & ((IData)((0x00001000U == (0xfe007000U 
                                           & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))) 
                  | ((IData)((0x00005000U == (0xfe007000U 
                                              & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr) 
               | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm) 
                  & ((0U == (7U & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                   >> 0x0cU))) | ((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                       >> 0x0cU))) 
                                                  | ((3U 
                                                      == 
                                                      (7U 
                                                       & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                          >> 0x0cU))) 
                                                     | ((4U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                             >> 0x0cU))) 
                                                        | ((6U 
                                                            == 
                                                            (7U 
                                                             & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                                >> 0x0cU))) 
                                                           | (7U 
                                                              == 
                                                              (7U 
                                                               & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                                  >> 0x0cU))))))))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal_jalr_addi_add_sub = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_compare = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal)
                ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j
                : (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui) 
                    | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc))
                    ? (0xfffff000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)
                    : (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr) 
                        | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu) 
                           | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm)))
                        ? VL_EXTENDS_II(32,12, (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                >> 0x14U))
                        : ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu)
                            ? VL_EXTENDS_II(32,13, 
                                            ((((2U 
                                                & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                   >> 0x0000001eU)) 
                                               | (1U 
                                                  & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                     >> 7U))) 
                                              << 0x0000000bU) 
                                             | ((0x000007e0U 
                                                 & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                    >> 0x00000014U)) 
                                                | (0x0000001eU 
                                                   & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                      >> 7U)))))
                            : ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw)
                                ? VL_EXTENDS_II(32,12, 
                                                ((0x00000fe0U 
                                                  & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                     >> 0x00000014U)) 
                                                 | (0x0000001fU 
                                                    & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
                                                       >> 7U))))
                                : 0U)))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_add 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x40000000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x00001000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x00002000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x00003000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xor 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x00004000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x00005000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x40005000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_or 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x00006000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_and 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & (0x00007000U == (0xfe007000U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sll_srl_sra 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg) 
               & ((IData)((0x00001000U == (0xfe007000U 
                                           & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))) 
                  | ((IData)((0x00005000U == (0xfe007000U 
                                              & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q))))));
    }
    if (vlSelfRef.tb_processor__DOT__mem_valid) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode 
            = vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
            [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                             >> 2U))];
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q 
            = vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
            [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                             >> 2U))];
    }
    if ((1U & (~ ((~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)) 
                  | (IData)(vlSelfRef.tb_processor__DOT__trap))))) {
        if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_read) 
             | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write))) {
            vlSelfRef.tb_processor__DOT__mem_addr = 
                ((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                   | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst))
                   ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc 
                      >> 2U) : (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                >> 2U)) << 2U);
        }
    }
    if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_retirq = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm 
            = (0x13U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu 
            = (3U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw 
            = (0x23U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j 
            = ((0x000fffffU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j) 
               | (0xfff00000U & VL_EXTENDS_II(32,21, 
                                              (0x001ffffeU 
                                               & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                                                  >> 0x0000000bU)))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j 
            = ((0xfffff801U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j) 
               | (0x000007feU & (VL_EXTENDS_II(32,21, 
                                               (0x001ffffeU 
                                                & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                                                   >> 0x0000000bU))) 
                                 >> 9U)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j 
            = ((0xfffff7ffU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j) 
               | (0x00000800U & (VL_EXTENDS_II(32,21, 
                                               (0x001ffffeU 
                                                & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                                                   >> 0x0000000bU))) 
                                 << 2U)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j 
            = ((0xfff00fffU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j) 
               | (0x000ff000U & (VL_EXTENDS_II(32,21, 
                                               (0x001ffffeU 
                                                & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                                                   >> 0x0000000bU))) 
                                 << 0x0000000bU)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j 
            = ((0xfffffffeU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j) 
               | (1U & VL_EXTENDS_II(1,21, (0x001ffffeU 
                                            & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
                                               >> 0x0000000bU)))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu 
            = (0x63U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc 
            = (0x17U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui 
            = (0x37U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal 
            = (0x6fU == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr 
            = (IData)((0x00000067U == (0x0000707fU 
                                       & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg 
            = (0x33U == (0x0000007fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle));
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_active = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_compare = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_beq = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bne = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_blt = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bge = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_addi = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xori = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ori = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_andi = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_add = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xor = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_or = 0U;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_and = 0U;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger) 
           & (0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_trap 
        = (1U & (~ ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui) 
                    | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc) 
                       | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal) 
                          | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr) 
                             | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_beq) 
                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bne) 
                                   | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_blt) 
                                      | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bge) 
                                         | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu) 
                                            | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu) 
                                               | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lb) 
                                                  | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lh) 
                                                     | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lw) 
                                                        | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu) 
                                                           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu) 
                                                              | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sb) 
                                                                 | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sh) 
                                                                    | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sw) 
                                                                       | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_addi) 
                                                                          | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti) 
                                                                             | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xori) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ori) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_andi) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slli) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srli) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_add) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xor) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_or) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_and) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_getq) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_setq) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_retirq) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_maskirq) 
                                                                                | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_waitirq) 
                                                                                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_timer))))))))))))))))))))))))))))))))))))))))))))));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_timer)
            ? 0x00000074696d6572ULL : ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_waitirq)
                                        ? 0x0077616974697271ULL
                                        : ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_maskirq)
                                            ? 0x006d61736b697271ULL
                                            : ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_retirq)
                                                ? 0x0000726574697271ULL
                                                : ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_setq)
                                                    ? 0x0000000073657471ULL
                                                    : 
                                                   ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_getq)
                                                     ? 0x0000000067657471ULL
                                                     : 
                                                    ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh)
                                                      ? 0x7264696e73747268ULL
                                                      : 
                                                     ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr)
                                                       ? 0x007264696e737472ULL
                                                       : 
                                                      ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh)
                                                        ? 0x72646379636c6568ULL
                                                        : 
                                                       ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle)
                                                         ? 0x0072646379636c65ULL
                                                         : 
                                                        ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_and)
                                                          ? 0x0000000000616e64ULL
                                                          : 
                                                         ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_or)
                                                           ? 0x0000000000006f72ULL
                                                           : 
                                                          ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra)
                                                            ? 0x0000000000737261ULL
                                                            : 
                                                           ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl)
                                                             ? 0x000000000073726cULL
                                                             : 
                                                            ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xor)
                                                              ? 0x0000000000786f72ULL
                                                              : 
                                                             ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu)
                                                               ? 0x00000000736c7475ULL
                                                               : 
                                                              ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt)
                                                                ? 0x0000000000736c74ULL
                                                                : 
                                                               ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll)
                                                                 ? 0x0000000000736c6cULL
                                                                 : 
                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub)
                                                                  ? 0x0000000000737562ULL
                                                                  : 
                                                                 ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_add)
                                                                   ? 0x0000000000616464ULL
                                                                   : 
                                                                  ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai)
                                                                    ? 0x0000000073726169ULL
                                                                    : 
                                                                   ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srli)
                                                                     ? 0x0000000073726c69ULL
                                                                     : 
                                                                    ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slli)
                                                                      ? 0x00000000736c6c69ULL
                                                                      : 
                                                                     ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_andi)
                                                                       ? 0x00000000616e6469ULL
                                                                       : 
                                                                      ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ori)
                                                                        ? 0x00000000006f7269ULL
                                                                        : 
                                                                       ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xori)
                                                                         ? 0x00000000786f7269ULL
                                                                         : 
                                                                        ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu)
                                                                          ? 0x000000736c746975ULL
                                                                          : 
                                                                         ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti)
                                                                           ? 0x00000000736c7469ULL
                                                                           : 
                                                                          ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_addi)
                                                                            ? 0x0000000061646469ULL
                                                                            : 
                                                                           ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sw)
                                                                             ? 0x0000000000007377ULL
                                                                             : 
                                                                            ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sh)
                                                                              ? 0x0000000000007368ULL
                                                                              : 
                                                                             ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sb)
                                                                               ? 0x0000000000007362ULL
                                                                               : 
                                                                              ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu)
                                                                                ? 0x00000000006c6875ULL
                                                                                : 
                                                                               ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu)
                                                                                 ? 0x00000000006c6275ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lw)
                                                                                 ? 0x0000000000006c77ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lh)
                                                                                 ? 0x0000000000006c68ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lb)
                                                                                 ? 0x0000000000006c62ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu)
                                                                                 ? 0x0000000062676575ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu)
                                                                                 ? 0x00000000626c7475ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bge)
                                                                                 ? 0x0000000000626765ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_blt)
                                                                                 ? 0x0000000000626c74ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bne)
                                                                                 ? 0x0000000000626e65ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_beq)
                                                                                 ? 0x0000000000626571ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr)
                                                                                 ? 0x000000006a616c72ULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal)
                                                                                 ? 0x00000000006a616cULL
                                                                                 : 
                                                                                ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc)
                                                                                 ? 0x0000006175697063ULL
                                                                                 : 
                                                                                (0x00000000006c7569ULL 
                                                                                & (- (QData)((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui))))))))))))))))))))))))))))))))))))))))))))))))));
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next) {
        if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q) {
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_opcode;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr;
        } else {
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode 
                = ((0xffff0000U & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode 
                                   & ((- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode)))) 
                                      << 0x00000010U))) 
                   | (0x0000ffffU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode));
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr;
        }
    } else {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_opcode;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr;
    }
    vlSelfRef.tb_processor__DOT__mem_valid = __Vdly__tb_processor__DOT__mem_valid;
    if (__VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0) {
        vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM[__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0] 
            = ((0xffffff00U & vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                [__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0]) 
               | (IData)(__VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v0));
    }
    if (__VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1) {
        vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM[__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1] 
            = ((0xffff00ffU & vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                [__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1]) 
               | ((IData)(__VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v1) 
                  << 8U));
    }
    if (__VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2) {
        vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM[__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2] 
            = ((0xff00ffffU & vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                [__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2]) 
               | ((IData)(__VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3) {
        vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM[__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3] 
            = ((0x00ffffffU & vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                [__VdlyDim0__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3]) 
               | ((IData)(__VdlyVal__tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
        = ((IData)(vlSelfRef.tb_processor__DOT__mem_valid)
            ? vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
           [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                            >> 2U))] : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc 
        = (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store) 
            & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch))
            ? (0xfffffffeU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out)
            : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc);
    vlSelfRef.tb_processor__DOT__trap = __Vdly__tb_processor__DOT__trap;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst;
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
        = __Vdly__tb_processor__DOT__dut__DOT__processor__DOT__reg_op1;
    if ((0U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wdata 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb = 0x0fU;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word 
            = vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
            [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                             >> 2U))];
    } else if ((1U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wdata 
            = ((vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                << 0x00000010U) | (0x0000ffffU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2));
        if ((2U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)) {
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb = 0x0cU;
            if ((2U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)) {
                vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word 
                    = (vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                       [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                        >> 2U))] >> 0x10U);
            }
        } else {
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb = 3U;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word 
                = (0x0000ffffU & vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                   [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                    >> 2U))]);
        }
    } else if ((2U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wdata 
            = ((vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                << 0x00000018U) | ((0x00ff0000U & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                                                   << 0x00000010U)) 
                                   | ((0x0000ff00U 
                                       & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 
                                          << 8U)) | 
                                      (0x000000ffU 
                                       & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2))));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb 
            = (0x0000000fU & ((IData)(1U) << (3U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)));
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word 
            = ((2U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)
                ? ((1U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)
                    ? (vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                       [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                        >> 2U))] >> 0x18U)
                    : (0x000000ffU & (vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                                      [(0x000003ffU 
                                        & (vlSelfRef.tb_processor__DOT__mem_addr 
                                           >> 2U))] 
                                      >> 0x10U))) : 
               ((1U & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1)
                 ? (0x000000ffU & (vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                                   [(0x000003ffU & 
                                     (vlSelfRef.tb_processor__DOT__mem_addr 
                                      >> 2U))] >> 8U))
                 : (0x000000ffU & vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                    [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                     >> 2U))])));
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
                                                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_eq 
        = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
           == vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_lts 
        = VL_LTS_III(32, vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1, vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_ltu 
        = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
           < vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_read 
        = (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
            | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done 
        = ((IData)(vlSelfRef.tb_processor__DOT__reset_n) 
           & (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst) 
               & (3U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) 
              | ((IData)(vlSelfRef.tb_processor__DOT__mem_valid) 
                 & ((0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state)) 
                    & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata) 
                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 = 0U;
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_beq) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_eq;
    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bne) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_eq)));
    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bge) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_lts)));
    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_ltu)));
    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slti_blt_slt) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_lts;
    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sltiu_bltu_sltu) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_ltu;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out = 0U;
    if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal_jalr_addi_add_sub) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out 
            = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub)
                ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                   - vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2)
                : (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                   + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2));
    } else if (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_compare) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0;
    } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xori) 
                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xor))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out 
            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
               ^ vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2);
    } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ori) 
                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_or))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out 
            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
               | vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2);
    } else if (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_andi) 
                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_and))) {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out 
            = (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
               & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2);
    }
}

void Vtb_processor___024root___timing_ready(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___timing_ready\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hce04185c__0.ready("@(posedge tb_processor.clk)");
    }
}

void Vtb_processor___024root___timing_resume(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___timing_resume\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hce04185c__0.moveToResumeQueue(
                                                          "@(posedge tb_processor.clk)");
    vlSelfRef.__VtrigSched_hce04185c__0.resume("@(posedge tb_processor.clk)");
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_processor___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_processor___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_processor___024root____VbeforeTrig_hce04185c__0(Vtb_processor___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root____VbeforeTrig_hce04185c__0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.tb_processor__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_processor__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_processor__DOT__clk__0 
        = vlSelfRef.tb_processor__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hce04185c__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_processor___024root___eval_debug_assertions(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_debug_assertions\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
