int32_t __fastcall set_asic_clock_select_control(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint8_t pulse_mode,
        uint8_t clk_sel)
{
  uint8_t v5; // [sp+0h] [bp+0h]

  return set_clock_select_control(which_chain, 0, which_asic_address, clk_sel, v5);
}
