int32_t __fastcall set_asic_pllparameter_postdivider(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint8_t which_pll,
        uint8_t postdiv1,
        uint8_t postdiv2)
{
  uint32_t v7; // r9
  uint32_t reg_data[2]; // [sp+Ch] [bp-8h] BYREF

  if ( which_pll > 2u )
  {
    return -1;
  }

  v7 = pllparameter_register_array[which_pll];
  get_register_cache_value(asic_cache_level, which_chain, which_asic_address, v7, reg_data);
  LOBYTE(reg_data[0]) = reg_data[0] & 0x88 | (16 * (postdiv1 & 7)) | postdiv2 & 7;
  return send_set_config_command(which_chain, 0, which_asic_address, v7, reg_data[0]);
}
