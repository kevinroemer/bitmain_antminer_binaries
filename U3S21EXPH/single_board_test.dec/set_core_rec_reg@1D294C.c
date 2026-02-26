int32_t __fastcall set_core_rec_reg(uint8_t which_chain, uint8_t mode, uint32_t which_asic_address, bool enable)
{
  _BOOL4 v6; // r4
  char v8; // r2
  char v9; // r3
  misc_control_t misc_reg; // [sp+Ch] [bp-8h] BYREF

  v6 = enable;
  if ( mode == 1 )
  {
    get_register_cache_value(hashboard_cache_level, which_chain, 0, 24u, (uint32_t *)&misc_reg);
  }
  else
  {
    get_register_cache_value(asic_cache_level, which_chain, which_asic_address, 24u, (uint32_t *)&misc_reg);
  }

  if ( v6 )
  {
    v8 = HIBYTE(misc_reg.v) | 0xF;
    v9 = BYTE2(misc_reg.v) | 0xF;
  }
  else
  {
    v8 = HIBYTE(misc_reg.v) & 0xF0;
    v9 = BYTE2(misc_reg.v) & 0xF0;
  }

  HIBYTE(misc_reg.v) = v8;
  BYTE2(misc_reg.v) = v9;
  return send_set_config_command(which_chain, mode, which_asic_address, 24u, misc_reg.v);
}
