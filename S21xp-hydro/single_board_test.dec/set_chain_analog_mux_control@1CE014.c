int32_t __fastcall set_chain_analog_mux_control(uint8_t which_chain, uint8_t mux_sel)
{
  return send_set_config_command(which_chain, 1u, 0, 84u, mux_sel & 0xF);
}
