int32_t __fastcall set_chain_top_verify(uint8_t which_chain, bool is_enable)
{
  _BOOL4 v2; // r5
  char v4; // r3
  misc_control_t misc_reg; // [sp+Ch] [bp-8h] BYREF

  v2 = is_enable;
  get_register_cache_value(hashboard_cache_level, which_chain, 0, 24u, (uint32_t *)&misc_reg);
  if ( v2 )
  {
    v4 = *((_BYTE *)&misc_reg.u + 1) | 0x80;
  }
  else
  {
    v4 = *((_BYTE *)&misc_reg.u + 1) & 0x7F;
  }

  *((_BYTE *)&misc_reg.u + 1) = v4;
  return send_set_config_command(which_chain, 1u, 0, 24u, misc_reg.v);
}
