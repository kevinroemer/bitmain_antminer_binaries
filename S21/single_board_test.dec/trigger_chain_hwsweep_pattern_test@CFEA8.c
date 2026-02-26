int32_t __fastcall trigger_chain_hwsweep_pattern_test(uint8_t which_chain)
{
  frequency_sweep_control_t sweep_ctrl; // [sp+Ch] [bp-4h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, 0, 208u, (uint32_t *)&sweep_ctrl);
  *(_BYTE *)&sweep_ctrl.u |= 138u;
  *((_BYTE *)&sweep_ctrl.u + 1) &= ~8u;
  HIBYTE(sweep_ctrl.v) |= 8u;
  return send_set_config_command(which_chain, 1u, 0, 208u, sweep_ctrl.v);
}
