int32_t __fastcall set_asic_ri_disa(uint8_t which_chain, uint32_t which_asic_address, uint8_t ri_disa)
{
  uint32_t reg_data[2]; // [sp+Ch] [bp-8h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, which_asic_address, 24u, reg_data);
  LOBYTE(reg_data[0]) = reg_data[0] & 0xF7 | (8 * (ri_disa & 1));
  return send_set_config_command(which_chain, 0, which_asic_address, 24u, reg_data[0]);
}
