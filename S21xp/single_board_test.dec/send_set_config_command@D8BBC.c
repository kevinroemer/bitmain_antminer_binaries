int32_t __fastcall send_set_config_command(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint32_t reg_address,
        uint32_t reg_data)
{
  int v5; // r5
  int32_t v9; // r4
  uint8_t v10; // r1
  uint32_t v11; // r2
  cache_level_e v12; // r0
  set_config_t command; // [sp+Ch] [bp-Ch] BYREF

  v5 = mode;
  v9 = generate_set_config_command(mode, which_asic_address, reg_address, reg_data, &command);
  if ( v9 )
  {
    return -1;
  }

  send_command(which_chain, (uint8_t *)&command, 9);
  if ( v5 == 1 )
  {
    v10 = which_chain;
    v11 = 0;
    v12 = hashboard_cache_level;
  }
  else
  {
    v11 = which_asic_address;
    v10 = which_chain;
    v12 = asic_cache_level;
  }

  set_register_cache_value(v12, v10, v11, reg_address, reg_data);
  return v9;
}
