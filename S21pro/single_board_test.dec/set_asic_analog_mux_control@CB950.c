int32_t __fastcall set_asic_analog_mux_control(uint8_t which_chain, uint32_t which_asic_address, uint8_t mux_sel)
{
  return send_set_config_command(which_chain, 0, which_asic_address, 84u, mux_sel & 0xF);
}
