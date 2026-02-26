int32_t __fastcall set_chain_ret_work_err(uint8_t which_chain, bool is_enable)
{
  _BOOL4 v3; // r5
  char v4; // r3
  misc_control_t misc_reg; // [sp+Ch] [bp-8h] BYREF

  v3 = is_enable;
  if ( get_register_cache_value(hashboard_cache_level, which_chain, 0, 24u, (uint32_t *)&misc_reg) < 0 )
  {
    return -1;
  }

  if ( v3 )
  {
    v4 = *(_BYTE *)&misc_reg.u | 0x80;
  }
  else
  {
    v4 = *(_BYTE *)&misc_reg.u & 0x7F;
  }

  *(_BYTE *)&misc_reg.u = v4;
  return send_set_config_command(which_chain, 1u, 0, 24u, misc_reg.v);
}
