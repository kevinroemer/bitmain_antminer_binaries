int32_t __fastcall set_asic_rno_en(uint8_t which_chain, uint32_t which_asic_address, bool is_rno_en)
{
  _BOOL4 v3; // r6
  char v6; // r3
  uint32_t reg_data; // [sp+Ch] [bp-4h] BYREF

  v3 = is_rno_en;
  get_register_cache_value(asic_cache_level, which_chain, which_asic_address, 24u, &reg_data);
  if ( v3 )
  {
    v6 = HIBYTE(reg_data) | 0xF0;
  }
  else
  {
    v6 = HIBYTE(reg_data) & 0xF;
  }

  HIBYTE(reg_data) = v6;
  return send_set_config_command(which_chain, 0, which_asic_address, 24u, reg_data);
}
