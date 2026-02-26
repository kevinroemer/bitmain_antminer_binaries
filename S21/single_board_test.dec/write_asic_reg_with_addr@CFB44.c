int32_t __fastcall write_asic_reg_with_addr(uint8_t chain, uint32_t asic, uint32_t reg, uint32_t data)
{
  int32_t v8; // r0
  int32_t v9; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v8 = set_register_cache_value(asic_cache_level, chain, asic, reg, data);
  v9 = v8;
  if ( !v8 )
  {
    return send_set_config_command(chain, 0, asic, reg, data);
  }

  snprintf(tmp42, 2048u, "set_register_cache_value returns %d\n", v8);
  applog(3, tmp42, 0);
  return v9;
}
