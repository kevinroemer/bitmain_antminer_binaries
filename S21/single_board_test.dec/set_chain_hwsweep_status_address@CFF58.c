int32_t __fastcall set_chain_hwsweep_status_address(uint8_t which_chain, uint8_t sweep_st_addr)
{
  frequency_sweep_control_t sweep_ctrl; // [sp+Ch] [bp-8h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, 0, 208u, (uint32_t *)&sweep_ctrl);
  BYTE2(sweep_ctrl.v) = sweep_st_addr;
  return send_set_config_command(which_chain, 1u, 0, 208u, sweep_ctrl.v);
}
