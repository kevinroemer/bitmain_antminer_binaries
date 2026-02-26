// attributes: thunk
int32_t __fastcall set_asic_core_auto_clk_en(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint8_t mode_mask,
        bool auto_clk_en)
{
  bool v5; // [sp+0h] [bp+0h]

  return set_auto_clk_en(which_chain, which_asic_address, mode_mask, auto_clk_en, v5);
}
