int32_t __fastcall do_chain_chip_reset(uint8_t which_chain)
{
  uint32_t reg_data; // [sp+Ch] [bp-8h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, 0, 168u, &reg_data);
  BYTE1(reg_data) |= 4u;
  return send_set_config_command(which_chain, 1u, 0, 168u, reg_data);
}
