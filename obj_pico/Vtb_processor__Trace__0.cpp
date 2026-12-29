// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_processor__Syms.h"


void Vtb_processor___024root__trace_chg_0_sub_0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_processor___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_chg_0\n"); );
    // Body
    Vtb_processor___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_processor___024root*>(voidSelf);
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_processor___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_processor___024root__trace_chg_dtype____0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);
extern const VlUnpacked<VlWide<4>/*127:0*/, 256> Vtb_processor__ConstPool__TABLE_h7bef21d0_0;

void Vtb_processor___024root__trace_chg_0_sub_0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_chg_0_sub_0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_processor__DOT__mem_valid));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_processor__DOT__mem_instr));
        bufp->chgIData(oldp+2,(vlSelfRef.tb_processor__DOT__mem_addr),32);
        bufp->chgIData(oldp+3,(vlSelfRef.tb_processor__DOT__mem_wdata),32);
        bufp->chgCData(oldp+4,(vlSelfRef.tb_processor__DOT__mem_wstrb),4);
        bufp->chgBit(oldp+5,(vlSelfRef.tb_processor__DOT__trap));
        bufp->chgBit(oldp+6,(((~ (0U != (IData)(vlSelfRef.tb_processor__DOT__mem_wstrb))) 
                              & (IData)(vlSelfRef.tb_processor__DOT__mem_valid))));
        bufp->chgIData(oldp+7,((vlSelfRef.tb_processor__DOT__mem_addr 
                                >> 2U)),30);
        bufp->chgIData(oldp+8,(((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                                  | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst))
                                  ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc 
                                     >> 2U) : (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                               >> 2U)) 
                                << 2U)),32);
        bufp->chgIData(oldp+9,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wdata),32);
        bufp->chgCData(oldp+10,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_wstrb),4);
        bufp->chgBit(oldp+11,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_valid));
        bufp->chgIData(oldp+12,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_insn),32);
        bufp->chgIData(oldp+13,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__eoi),32);
        bufp->chgBit(oldp+16,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__trace_valid));
        bufp->chgQData(oldp+17,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__trace_data),36);
        bufp->chgQData(oldp+19,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_cycle),64);
        bufp->chgQData(oldp+21,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__count_instr),64);
        bufp->chgIData(oldp+23,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_next_pc),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out),32);
        bufp->chgCData(oldp+26,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_sh),5);
        bufp->chgIData(oldp+27,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_insn_opcode),32);
        bufp->chgIData(oldp+28,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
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
        bufp->chgIData(oldp+29,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_insn_addr),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_pc),32);
        bufp->chgBit(oldp+31,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_delay));
        bufp->chgBit(oldp+32,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_active));
        bufp->chgIData(oldp+33,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_mask),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_pending),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__timer),32);
        Vtb_processor___024root__trace_chg_dtype____0(vlSelf, bufp, 36, vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs);
        bufp->chgCData(oldp+68,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_state),2);
        bufp->chgCData(oldp+69,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_wordsize),2);
        bufp->chgIData(oldp+70,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_word),32);
        bufp->chgIData(oldp+71,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_q),32);
        bufp->chgBit(oldp+72,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch));
        bufp->chgBit(oldp+73,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst));
        bufp->chgBit(oldp+74,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata));
        bufp->chgBit(oldp+75,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata));
        bufp->chgBit(oldp+76,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_secondword));
        bufp->chgBit(oldp+77,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_firstword_reg));
        bufp->chgBit(oldp+78,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__last_mem_valid));
        bufp->chgBit(oldp+79,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__prefetched_high_word));
        bufp->chgIData(oldp+80,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_rdata_latched_noshuffle),32);
        bufp->chgBit(oldp+81,((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_prefetch) 
                                | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rinst)) 
                               | ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_rdata) 
                                  | (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_do_wdata)))));
        bufp->chgBit(oldp+82,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lui));
        bufp->chgBit(oldp+83,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_auipc));
        bufp->chgBit(oldp+84,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jal));
        bufp->chgBit(oldp+85,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_jalr));
        bufp->chgBit(oldp+86,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_beq));
        bufp->chgBit(oldp+87,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bne));
        bufp->chgBit(oldp+88,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_blt));
        bufp->chgBit(oldp+89,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bge));
        bufp->chgBit(oldp+90,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bltu));
        bufp->chgBit(oldp+91,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_bgeu));
        bufp->chgBit(oldp+92,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lb));
        bufp->chgBit(oldp+93,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lh));
        bufp->chgBit(oldp+94,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lw));
        bufp->chgBit(oldp+95,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lbu));
        bufp->chgBit(oldp+96,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_lhu));
        bufp->chgBit(oldp+97,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sb));
        bufp->chgBit(oldp+98,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sh));
        bufp->chgBit(oldp+99,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sw));
        bufp->chgBit(oldp+100,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_addi));
        bufp->chgBit(oldp+101,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slti));
        bufp->chgBit(oldp+102,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltiu));
        bufp->chgBit(oldp+103,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xori));
        bufp->chgBit(oldp+104,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ori));
        bufp->chgBit(oldp+105,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_andi));
        bufp->chgBit(oldp+106,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slli));
        bufp->chgBit(oldp+107,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srli));
        bufp->chgBit(oldp+108,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srai));
        bufp->chgBit(oldp+109,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_add));
        bufp->chgBit(oldp+110,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub));
        bufp->chgBit(oldp+111,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sll));
        bufp->chgBit(oldp+112,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_slt));
        bufp->chgBit(oldp+113,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sltu));
        bufp->chgBit(oldp+114,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_xor));
        bufp->chgBit(oldp+115,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_srl));
        bufp->chgBit(oldp+116,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sra));
        bufp->chgBit(oldp+117,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_or));
        bufp->chgBit(oldp+118,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_and));
        bufp->chgBit(oldp+119,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycle));
        bufp->chgBit(oldp+120,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdcycleh));
        bufp->chgBit(oldp+121,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstr));
        bufp->chgBit(oldp+122,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_rdinstrh));
        bufp->chgBit(oldp+123,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_ecall_ebreak));
        bufp->chgBit(oldp+124,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_getq));
        bufp->chgBit(oldp+125,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_setq));
        bufp->chgBit(oldp+126,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_retirq));
        bufp->chgBit(oldp+127,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_maskirq));
        bufp->chgBit(oldp+128,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_waitirq));
        bufp->chgBit(oldp+129,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_timer));
        bufp->chgBit(oldp+130,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_trap));
        bufp->chgCData(oldp+131,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd),5);
        bufp->chgCData(oldp+132,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1),5);
        bufp->chgCData(oldp+133,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2),5);
        bufp->chgIData(oldp+134,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm),32);
        bufp->chgIData(oldp+135,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm_j),32);
        bufp->chgBit(oldp+136,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger));
        bufp->chgBit(oldp+137,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_trigger_q));
        bufp->chgBit(oldp+138,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger));
        bufp->chgBit(oldp+139,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q));
        bufp->chgBit(oldp+140,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__compressed_instr));
        bufp->chgBit(oldp+141,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal));
        bufp->chgBit(oldp+142,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lb_lh_lw_lbu_lhu));
        bufp->chgBit(oldp+143,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slli_srli_srai));
        bufp->chgBit(oldp+144,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi));
        bufp->chgBit(oldp+145,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sb_sh_sw));
        bufp->chgBit(oldp+146,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sll_srl_sra));
        bufp->chgBit(oldp+147,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lui_auipc_jal_jalr_addi_add_sub));
        bufp->chgBit(oldp+148,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_slti_blt_slt));
        bufp->chgBit(oldp+149,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_sltiu_bltu_sltu));
        bufp->chgBit(oldp+150,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_beq_bne_blt_bge_bltu_bgeu));
        bufp->chgBit(oldp+151,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_lbu_lhu_lw));
        bufp->chgBit(oldp+152,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_imm));
        bufp->chgBit(oldp+153,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_alu_reg_reg));
        bufp->chgBit(oldp+154,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_compare));
        bufp->chgBit(oldp+155,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh));
        bufp->chgQData(oldp+156,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr),64);
        bufp->chgQData(oldp+158,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                   ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                       ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr
                                       : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__new_ascii_instr)
                                   : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr)),64);
        bufp->chgIData(oldp+160,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                   ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                       ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm
                                       : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_imm)
                                   : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm)),32);
        bufp->chgCData(oldp+161,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                   ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                       ? (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1)
                                       : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs1))
                                   : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1))),5);
        bufp->chgCData(oldp+162,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                   ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                       ? (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2)
                                       : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rs2))
                                   : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2))),5);
        bufp->chgCData(oldp+163,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next)
                                   ? ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoder_pseudo_trigger_q)
                                       ? (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd)
                                       : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__decoded_rd))
                                   : (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd))),5);
        bufp->chgIData(oldp+164,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val),32);
        bufp->chgIData(oldp+165,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val),32);
        bufp->chgBit(oldp+166,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs1val_valid));
        bufp->chgBit(oldp+167,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_rs2val_valid));
        bufp->chgQData(oldp+168,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_ascii_instr),64);
        bufp->chgIData(oldp+170,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_imm),32);
        bufp->chgIData(oldp+171,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_opcode),32);
        bufp->chgCData(oldp+172,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs1),5);
        bufp->chgCData(oldp+173,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rs2),5);
        bufp->chgCData(oldp+174,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__q_insn_rd),5);
        bufp->chgBit(oldp+175,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_next));
        bufp->chgBit(oldp+176,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__launch_next_insn));
        bufp->chgBit(oldp+177,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__dbg_valid_insn));
        bufp->chgQData(oldp+178,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_ascii_instr),64);
        bufp->chgIData(oldp+180,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_imm),32);
        bufp->chgIData(oldp+181,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_opcode),32);
        bufp->chgCData(oldp+182,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs1),5);
        bufp->chgCData(oldp+183,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rs2),5);
        bufp->chgCData(oldp+184,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cached_insn_rd),5);
        bufp->chgCData(oldp+185,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state),8);
        bufp->chgCData(oldp+186,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__irq_state),2);
        bufp->chgWData(oldp+187,(Vtb_processor__ConstPool__TABLE_h7bef21d0_0
                                 [vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state]),128);
        bufp->chgBit(oldp+191,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rinst));
        bufp->chgBit(oldp+192,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_rdata));
        bufp->chgBit(oldp+193,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__set_mem_do_wdata));
        bufp->chgBit(oldp+194,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_store));
        bufp->chgBit(oldp+195,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu));
        bufp->chgBit(oldp+196,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch));
        bufp->chgBit(oldp+197,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_compr));
        bufp->chgBit(oldp+198,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_trace));
        bufp->chgBit(oldp+199,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lu));
        bufp->chgBit(oldp+200,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lh));
        bufp->chgBit(oldp+201,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_is_lb));
        bufp->chgCData(oldp+202,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_rd),5);
        bufp->chgIData(oldp+203,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__current_pc),32);
        bufp->chgBit(oldp+204,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__pcpi_timeout));
        bufp->chgIData(oldp+205,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__next_irq_pending),32);
        bufp->chgBit(oldp+206,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__do_waitirq));
        bufp->chgIData(oldp+207,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out),32);
        bufp->chgIData(oldp+208,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q),32);
        bufp->chgBit(oldp+209,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0));
        bufp->chgBit(oldp+210,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_0_q));
        bufp->chgBit(oldp+211,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_wait));
        bufp->chgBit(oldp+212,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_wait_2));
        bufp->chgIData(oldp+213,(((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__instr_sub)
                                   ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                      - vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2)
                                   : (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                      + vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2))),32);
        bufp->chgIData(oldp+214,((vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op1 
                                  << (0x0000001fU & vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_op2))),32);
        bufp->chgIData(oldp+215,((IData)((0x00000001ffffffffULL 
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
        bufp->chgBit(oldp+216,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_eq));
        bufp->chgBit(oldp+217,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_ltu));
        bufp->chgBit(oldp+218,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_lts));
        bufp->chgBit(oldp+219,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word_q));
        bufp->chgBit(oldp+220,(((0x40U == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)) 
                                & ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch) 
                                   | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)))));
        bufp->chgIData(oldp+221,((((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_branch)
                                    ? (vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_pc 
                                       + ((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_compr)
                                           ? 2U : 4U))
                                    : (((IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__latched_stalu)
                                         ? vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__alu_out_q
                                         : vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__reg_out) 
                                       & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))) 
                                  & (- (IData)((0x40U 
                                                == (IData)(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpu_state)))))),32);
        bufp->chgIData(oldp+222,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs1),32);
        bufp->chgIData(oldp+223,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__cpuregs_rs2),32);
    }
    bufp->chgBit(oldp+224,(vlSelfRef.tb_processor__DOT__clk));
    bufp->chgBit(oldp+225,(vlSelfRef.tb_processor__DOT__reset_n));
    bufp->chgIData(oldp+226,(vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__MEM
                             [(0x000003ffU & (vlSelfRef.tb_processor__DOT__mem_addr 
                                              >> 2U))]),32);
    bufp->chgIData(oldp+227,(vlSelfRef.tb_processor__DOT__cycle),32);
    bufp->chgIData(oldp+228,(vlSelfRef.tb_processor__DOT__post_trap_ctr),32);
    bufp->chgBit(oldp+229,(vlSelfRef.tb_processor__DOT__trap_seen));
    bufp->chgBit(oldp+230,(vlSelfRef.tb_processor__DOT__trap_printed));
    bufp->chgIData(oldp+231,(vlSelfRef.tb_processor__DOT__last_mem_addr),32);
    bufp->chgIData(oldp+232,(vlSelfRef.tb_processor__DOT__last_mem_rdata),32);
    bufp->chgIData(oldp+233,(vlSelfRef.tb_processor__DOT__dut__DOT__D_mem_unit__DOT__i),32);
    bufp->chgBit(oldp+234,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_read));
    bufp->chgBit(oldp+235,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_la_write));
    bufp->chgBit(oldp+236,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__clear_prefetched_high_word));
    bufp->chgBit(oldp+237,(vlSelfRef.tb_processor__DOT__dut__DOT__processor__DOT__mem_done));
}

void Vtb_processor___024root__trace_chg_dtype____0(Vtb_processor___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_chg_dtype____0\n"); );
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+3,(__VdtypeVar[3]),32);
    bufp->chgIData(oldp+4,(__VdtypeVar[4]),32);
    bufp->chgIData(oldp+5,(__VdtypeVar[5]),32);
    bufp->chgIData(oldp+6,(__VdtypeVar[6]),32);
    bufp->chgIData(oldp+7,(__VdtypeVar[7]),32);
    bufp->chgIData(oldp+8,(__VdtypeVar[8]),32);
    bufp->chgIData(oldp+9,(__VdtypeVar[9]),32);
    bufp->chgIData(oldp+10,(__VdtypeVar[10]),32);
    bufp->chgIData(oldp+11,(__VdtypeVar[11]),32);
    bufp->chgIData(oldp+12,(__VdtypeVar[12]),32);
    bufp->chgIData(oldp+13,(__VdtypeVar[13]),32);
    bufp->chgIData(oldp+14,(__VdtypeVar[14]),32);
    bufp->chgIData(oldp+15,(__VdtypeVar[15]),32);
    bufp->chgIData(oldp+16,(__VdtypeVar[16]),32);
    bufp->chgIData(oldp+17,(__VdtypeVar[17]),32);
    bufp->chgIData(oldp+18,(__VdtypeVar[18]),32);
    bufp->chgIData(oldp+19,(__VdtypeVar[19]),32);
    bufp->chgIData(oldp+20,(__VdtypeVar[20]),32);
    bufp->chgIData(oldp+21,(__VdtypeVar[21]),32);
    bufp->chgIData(oldp+22,(__VdtypeVar[22]),32);
    bufp->chgIData(oldp+23,(__VdtypeVar[23]),32);
    bufp->chgIData(oldp+24,(__VdtypeVar[24]),32);
    bufp->chgIData(oldp+25,(__VdtypeVar[25]),32);
    bufp->chgIData(oldp+26,(__VdtypeVar[26]),32);
    bufp->chgIData(oldp+27,(__VdtypeVar[27]),32);
    bufp->chgIData(oldp+28,(__VdtypeVar[28]),32);
    bufp->chgIData(oldp+29,(__VdtypeVar[29]),32);
    bufp->chgIData(oldp+30,(__VdtypeVar[30]),32);
    bufp->chgIData(oldp+31,(__VdtypeVar[31]),32);
}

void Vtb_processor___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_processor___024root__trace_cleanup\n"); );
    // Body
    Vtb_processor___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_processor___024root*>(voidSelf);
    Vtb_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
