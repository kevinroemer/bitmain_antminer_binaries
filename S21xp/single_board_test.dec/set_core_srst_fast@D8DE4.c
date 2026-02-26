int32_t __fastcall set_core_srst_fast(uint8_t which_chain, uint8_t mode, uint32_t which_asic_address)
{
  int32_t result; // r0
  soft_reset_control_t soft_reset_reg; // [sp+8h] [bp-Ch] BYREF
  misc_control_t misc_reg; // [sp+Ch] [bp-8h] BYREF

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

  HIBYTE(misc_reg.v) = -16;
  *(_WORD *)&soft_reset_reg.u |= 496u;
  BYTE2(misc_reg.v) &= 240u;
  result = send_set_config_command(which_chain, mode, which_asic_address, 168u, soft_reset_reg.v);
  if ( !result )
  {
    usleep(10000u);
    return send_set_config_command(which_chain, mode, which_asic_address, 24u, misc_reg.v);
  }

  return result;
}
