int32_t __fastcall set_asic_hwsweep_clk_mode_cfg0(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint32_t clk_mode_cfg0)
{
  return send_set_config_command(which_chain, 0, which_asic_address, 228u, clk_mode_cfg0);
}
