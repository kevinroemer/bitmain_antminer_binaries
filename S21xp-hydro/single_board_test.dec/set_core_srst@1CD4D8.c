int32_t __fastcall set_core_srst(uint8_t which_chain, uint8_t mode, uint32_t which_asic_address, bool is_active)
{
  _BOOL4 v6; // r7
  int32_t result; // r0
  soft_reset_control_t soft_reset_reg; // [sp+8h] [bp-Ch] BYREF
  misc_control_t misc_reg; // [sp+Ch] [bp-8h] BYREF

  v6 = is_active;
  if ( mode == 1 )
  {
    get_register_cache_value(hashboard_cache_level, which_chain, 0, 168u, (uint32_t *)&soft_reset_reg);
    get_register_cache_value(hashboard_cache_level, which_chain, 0, 24u, (uint32_t *)&misc_reg);
  }
  else
  {
    get_register_cache_value(asic_cache_level, which_chain, which_asic_address, 168u, (uint32_t *)&soft_reset_reg);
    get_register_cache_value(asic_cache_level, which_chain, which_asic_address, 24u, (uint32_t *)&misc_reg);
  }

  if ( v6 )
  {
    *(_WORD *)&soft_reset_reg.u |= 271u;
    HIWORD(misc_reg.v) = BYTE2(misc_reg.v) & 0xF0;
  }
  else
  {
    HIBYTE(misc_reg.v) = -1;
    *(_BYTE *)&soft_reset_reg.u &= 240u;
    BYTE2(misc_reg.v) |= 15u;
  }

  result = send_set_config_command(which_chain, mode, which_asic_address, 168u, soft_reset_reg.v);
  if ( !result )
  {
    return send_set_config_command(which_chain, mode, which_asic_address, 24u, misc_reg.v);
  }

  return result;
}
