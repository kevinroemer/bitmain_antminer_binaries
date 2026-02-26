int32_t __fastcall set_chain_iodriver_clko_ds(uint8_t which_chain, uint8_t clko_ds)
{
  uint32_t reg_data; // [sp+Ch] [bp-4h] BYREF

  get_register_cache_value(hashboard_cache_level, which_chain, 0, 88u, &reg_data);
  BYTE1(reg_data) = BYTE1(reg_data) & 0xF | (16 * (clko_ds & 0xF));
  return send_set_config_command(which_chain, 1u, 0, 88u, reg_data);
}
