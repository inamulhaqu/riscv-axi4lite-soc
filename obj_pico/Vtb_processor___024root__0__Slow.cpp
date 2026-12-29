// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_processor.h for the primary calling header

#include "Vtb_processor__pch.h"

void Vtb_processor___024root___timing_ready(Vtb_processor___024root* vlSelf);

VL_ATTR_COLD void Vtb_processor___024root___eval_static(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_static\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__tb_processor__DOT__clk__0 
        = vlSelfRef.tb_processor__DOT__clk;
    Vtb_processor___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_processor___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_processor___024root___stl_sequent__TOP__0(Vtb_processor___024root* vlSelf);

VL_ATTR_COLD bool Vtb_processor___024root___eval_stl(Vtb_processor___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_stl\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_processor___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_processor___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtb_processor___024root___stl_sequent__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_processor___024root___eval_dump_triggers__stl(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_dump_triggers__stl\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_processor___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_processor___024root___eval_dump_triggers__ico(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_dump_triggers__ico\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_processor___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_processor___024root___eval_dump_triggers__act(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_dump_triggers__act\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_processor___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_processor___024root___eval_dump_triggers__nba(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_dump_triggers__nba\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_processor___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_processor___024root___eval_dump_triggers__obs(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_dump_triggers__obs\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_processor___024root___eval_dump_triggers__react(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_dump_triggers__react\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_processor___024root___eval_final(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___eval_final\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_processor___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_processor___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_processor___024root___stl_sequent__TOP__0(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___stl_sequent__TOP__0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    // Body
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
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word 
                = (vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                   [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                    >> 2U))] >> 0x10U);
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
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1))
            ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs
           [vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1]
            : 0U);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2))
            ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs
           [vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2]
            : 0U);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger) 
           & (0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = ((~ (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch)) 
                                                & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store));
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc 
        = (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store) 
            & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch))
            ? (0xfffffffeU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out)
            : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle 
        = ((IData)(vlSelfRef.tb_processor__DOT__mem_valid)
            ? vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
           [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                            >> 2U))] : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q);
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word) 
           & ((~ ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch) 
                  | ((~ (IData)(vlSelfRef.tb_processor__DOT__reset_n)) 
                     | (0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_state))))) 
              & (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word_q)));
    __VdfgRegularize_h6e95ff9d_0_3 = ((~ (0U != (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state))) 
                                      & (IData)(vlSelfRef.tb_processor__DOT__reset_n));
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
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle) 
           | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh) 
              | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr) 
                 | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh))));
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
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_opcode;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr;
        } else {
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode 
                = ((0xffff0000U & (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode 
                                   & ((- (IData)((3U 
                                                  == 
                                                  (3U 
                                                   & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode)))) 
                                      << 0x00000010U))) 
                   | (0x0000ffffU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode));
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd;
            vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr 
                = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr;
        }
    } else {
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_opcode;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd;
        vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr 
            = vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr;
    }
    vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write 
        = ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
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
}

bool Vtb_processor___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_processor___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_processor___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_processor___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_processor___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_processor.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_processor___024root___ctor_var_reset(Vtb_processor___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root___ctor_var_reset\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_processor__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15064323546484546977ull);
    vlSelf->tb_processor__DOT__reset_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6550624522640183027ull);
    vlSelf->tb_processor__DOT__mem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5525502573221742905ull);
    vlSelf->tb_processor__DOT__mem_instr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16544164737636857278ull);
    vlSelf->tb_processor__DOT__mem_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3087340178269451277ull);
    vlSelf->tb_processor__DOT__mem_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13995458198127006239ull);
    vlSelf->tb_processor__DOT__mem_wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5142457020772998674ull);
    vlSelf->tb_processor__DOT__trap = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12558702576087063684ull);
    vlSelf->tb_processor__DOT__cycle = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1102836378851128529ull);
    vlSelf->tb_processor__DOT__post_trap_ctr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14649090239258664752ull);
    vlSelf->tb_processor__DOT__trap_seen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3332118802669836718ull);
    vlSelf->tb_processor__DOT__trap_printed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12598794040646308656ull);
    vlSelf->tb_processor__DOT__last_mem_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 375067264201387979ull);
    vlSelf->tb_processor__DOT__last_mem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5268488173178670546ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_la_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12160594068880822536ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9168039904242554888ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7480682131674582972ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1961879102532746905ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5142154679667459649ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6391429796579815356ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_wr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12923288126523633290ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_rd = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9210055331492757668ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_wait = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9498576345905384623ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14043413244782112632ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__irq = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16664462082920748616ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__eoi = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14779613283675086477ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__trace_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10005970361835103374ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__trace_data = VL_SCOPED_RAND_RESET_Q(36, __VscopeHash, 7960420946153036204ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__count_cycle = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7296698852618672585ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__count_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13294917053098464000ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__reg_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10942158336600607941ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7491517958749313391ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11112870612734378873ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__reg_op2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13105882377492876817ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__reg_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7884479126911397598ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__reg_sh = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 18237780487565777787ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15180162555350779748ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4498635267927533531ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14293138180464585100ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14233115843285107845ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__irq_delay = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6249254440890368165ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__irq_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5811572352533229034ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__irq_mask = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14725840962380599539ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__irq_pending = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12406623132609241304ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__timer = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1725284685740409324ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cpuregs[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6987424771833835588ull);
    }
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1441257157176328648ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1952100488721875549ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 22883501677909723ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3503712083468796420ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9523846869903527455ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5740759810437499168ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8233065777356671010ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3520864986824453345ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12325698479698443980ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_la_secondword = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11798911143337917059ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_la_firstword_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7538008452533350066ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__last_mem_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8111950870942734857ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9303932151354277937ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3504485362899055990ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_16bit_buffer = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10699897116360833701ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17909066738308950642ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__mem_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6343064810056421091ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_lui = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17584874154330497378ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6101695667611838417ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3946471162361552841ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15116985415720310096ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_beq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12684246546956877400ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_bne = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17678832486548431408ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_blt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9273394811862074252ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_bge = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3444315064444949581ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12909892035668727646ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11347719096093696355ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_lb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1951142345533123778ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_lh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1360264629009919724ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_lw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12706415231046425392ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13570120070432518661ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17643919961099235871ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14873664038752685567ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3183909614393528939ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17538514999569522733ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_addi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1721685256729103403ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_slti = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 913860953638080975ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7901186467127681047ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_xori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6240253225153714960ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_ori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7064965475629951137ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_andi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15944010932890335315ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_slli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15731047490801673722ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_srli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5655324653366811716ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_srai = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7721469733025282576ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_add = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6098422660016289450ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3272485621539719897ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sll = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11675134988087876766ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_slt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12103531155727422186ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2276936505270209875ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_xor = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12595073070498681201ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_srl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16360700451250972470ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_sra = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7280264646610166746ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_or = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7561210210663114582ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_and = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12762056489826915017ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16636395635587996700ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6864602481495954810ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14642042440449963962ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6734776696960208718ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_ecall_ebreak = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10470742171362265113ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_getq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12047047226000625343ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_setq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3938285693360916452ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_retirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10308390915751359291ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_maskirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5193094918567061412ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_waitirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 721738657141258462ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_timer = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7500801888146576282ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__instr_trap = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5939346010816966006ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 18438689590106800259ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2594446321027773497ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 861942271326665870ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13037172821132216719ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17450018332182143461ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 388760486856528185ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8911437748529357324ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14283406318042540257ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10202840633265912163ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__compressed_instr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14391124513632326993ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18275374085825273532ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8126644079502084215ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_slli_srli_srai = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9520654111802467993ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8682982236510131052ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5077754747082062604ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_sll_srl_sra = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16501447100066979204ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal_jalr_addi_add_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5175163561283401262ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_slti_blt_slt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16114874069627461356ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_sltiu_bltu_sltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3359614113524183587ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15153706591502715132ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_lbu_lhu_lw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3772875280898726767ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4610802124238392253ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11402336277624330512ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_compare = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8572838687323724302ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7089152301752092426ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7243031608488058177ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 3255744857081031575ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15483460740336550080ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17471604868719120883ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1534272869394365803ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15237079286872398499ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7531451303642650305ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12242321093988710783ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9791381130819442300ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8321819846003777338ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 3260970886967637353ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 379441775457142320ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__q_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 749622087365073758ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3513277596653277460ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4328663426471472022ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16658267392892705858ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4647653427086839522ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 100863220400320426ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__dbg_valid_insn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2243198686514295173ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11144459855099592544ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11216571384950127391ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2035840507935551842ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10499368872785778736ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10353419883119658620ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2556280370845462516ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cpu_state = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15797723967140581328ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__irq_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3685082759522340692ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rinst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16316034020346981108ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14988486112068862131ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_wdata = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5712303452393231246ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_store = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18078811141901880182ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9363502810140517828ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18067431141061121021ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_compr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13578180975001952208ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_trace = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7871110112451163152ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12813495052954463686ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14999158095196750867ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3806776112105598706ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__latched_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5396892358198459071ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__current_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16663925401879626496ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_timeout_counter = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 306153973029645868ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__pcpi_timeout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14619473632567852905ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__next_irq_pending = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 920199396081431453ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__do_waitirq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1265542427549072604ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12163393758838310871ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7783325081700457818ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18376962452882832312ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2981862320787569338ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_wait = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8906380556177720514ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_wait_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10541683616354558235ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_eq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7196500948870417052ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_ltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10964963345121222814ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__alu_lts = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5828354998946917226ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15843088881637719941ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6155754122160253770ull);
    vlSelf->tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3828556399487020705ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5636305512842270424ull);
    }
    vlSelf->tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18176259497673926873ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_2 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_processor__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
