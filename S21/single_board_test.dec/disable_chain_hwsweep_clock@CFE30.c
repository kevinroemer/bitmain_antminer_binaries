int32_t __fastcall disable_chain_hwsweep_clock(uint8_t which_chain)
{
  misc_control_t misc_ctrl; // [sp+Ch] [bp-8h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, 0, 24u, (uint32_t *)&misc_ctrl);
  *(_BYTE *)&misc_ctrl.u &= ~4u;
  return send_set_config_command(which_chain, 1u, 0, 24u, misc_ctrl.v);
}
