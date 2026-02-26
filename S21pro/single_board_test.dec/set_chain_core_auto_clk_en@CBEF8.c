int32_t __fastcall set_chain_core_auto_clk_en(uint8_t which_chain, uint8_t mode_mask, bool auto_clk_en)
{
  bool v4; // [sp+0h] [bp+0h]

  return set_auto_clk_en(which_chain, 0, mode_mask, auto_clk_en, v4);
}
