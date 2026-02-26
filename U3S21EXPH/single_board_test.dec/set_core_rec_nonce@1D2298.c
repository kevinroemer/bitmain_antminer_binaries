int32_t __fastcall set_core_rec_nonce(uint8_t which_chain, uint8_t mode, uint32_t which_asic_address, bool enable)
{
  _BOOL4 v6; // r7
  char v8; // r0
  int32_t result; // r0
  soft_reset_control_t soft_reset_reg; // [sp+8h] [bp-Ch] BYREF
  misc_control_t misc_reg; // [sp+Ch] [bp-8h] BYREF

  v6 = enable;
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

  *(_WORD *)&soft_reset_reg.u |= 496u;
  v8 = HIBYTE(misc_reg.v) & 0xF0;
  HIWORD(misc_reg.v) &= 61680u;
  if ( v6 )
  {
    HIBYTE(misc_reg.v) = v8 | 0xF0;
  }
  else
  {
    sub_4B38C("disable core return nonce");
    HIBYTE(misc_reg.v) &= 15u;
  }

  result = send_set_config_command(which_chain, mode, which_asic_address, 168u, soft_reset_reg.v);
  if ( !result )
  {
    usleep(10000u);
    return send_set_config_command(which_chain, mode, which_asic_address, 24u, misc_reg.v);
  }

  return result;
}
