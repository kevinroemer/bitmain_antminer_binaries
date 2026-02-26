int32_t __fastcall set_chain_pce_en(uint8_t which_chain, bool is_pce_en)
{
  _BOOL4 v2; // r5
  char v4; // r3
  uint32_t reg_data; // [sp+Ch] [bp-8h] BYREF

  v2 = is_pce_en;
  get_register_cache_value(hashboard_cache_level, which_chain, 0, 24u, &reg_data);
  if ( v2 )
  {
    v4 = BYTE1(reg_data) | 1;
  }
  else
  {
    v4 = BYTE1(reg_data) & 0xFE;
  }

  BYTE1(reg_data) = v4;
  return send_set_config_command(which_chain, 1u, 0, 24u, reg_data);
}
