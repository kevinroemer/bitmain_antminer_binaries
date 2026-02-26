int32_t __fastcall set_chain_clock_select_control(uint8_t which_chain, uint8_t pulse_mode, uint8_t clk_sel)
{
  uint8_t v4; // [sp+0h] [bp+0h]

  return set_clock_select_control(which_chain, 1u, 0, clk_sel, v4);
}
