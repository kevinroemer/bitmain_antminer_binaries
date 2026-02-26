int32_t __fastcall set_chain_ri_disa(uint8_t which_chain, uint8_t ri_disa)
{
  uint32_t reg_data; // [sp+Ch] [bp-4h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, 0, 24u, &reg_data);
  LOBYTE(reg_data) = reg_data & 0xF7 | (8 * (ri_disa & 1));
  return send_set_config_command(which_chain, 1u, 0, 24u, reg_data);
}
