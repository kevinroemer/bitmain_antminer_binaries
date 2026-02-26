int32_t __fastcall set_chain_hwsweep_clk_mode_cfg0(uint8_t which_chain, uint32_t clk_mode_cfg0)
{
  return send_set_config_command(which_chain, 1u, 0, 228u, clk_mode_cfg0);
}
