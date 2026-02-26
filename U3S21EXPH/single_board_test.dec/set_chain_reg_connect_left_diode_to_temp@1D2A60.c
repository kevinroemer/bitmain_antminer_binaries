int32_t __fastcall set_chain_reg_connect_left_diode_to_temp(uint8_t which_chain)
{
  adc_ctrl1_t adc_ctrl1_value; // [sp+8h] [bp-Ch] BYREF
  analog_mux_control_t analog_mux_control; // [sp+Ch] [bp-8h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, 0, 185u, (uint32_t *)&adc_ctrl1_value);
  *((_BYTE *)&adc_ctrl1_value.u + 1) &= ~0x20u;
  send_set_config_command(which_chain, 1u, 0, 185u, adc_ctrl1_value.v);
  usleep(20000u);
  get_register_cache_value(hashboard_cache_level, which_chain, 0, 84u, (uint32_t *)&analog_mux_control);
  *(_BYTE *)&analog_mux_control.u = *(_BYTE *)&analog_mux_control.u & 0xF0 | 2;
  send_set_config_command(which_chain, 1u, 0, 84u, analog_mux_control.v);
  usleep(100000u);
  get_register_cache_value(hashboard_cache_level, which_chain, 0, 185u, (uint32_t *)&adc_ctrl1_value);
  *((_BYTE *)&adc_ctrl1_value.u + 1) |= 64u;
  send_set_config_command(which_chain, 1u, 0, 185u, adc_ctrl1_value.v);
  usleep(20000u);
  return 0;
}
