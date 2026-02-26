int32_t __fastcall set_chain_pllparameter_postdivider(
        uint8_t which_chain,
        uint8_t which_pll,
        uint8_t postdiv1,
        uint8_t postdiv2)
{
  uint32_t v6; // r8
  uint32_t reg_data; // [sp+Ch] [bp-1Ch] BYREF

  if ( which_pll > 2u )
  {
    return -1;
  }

  v6 = pllparameter_register_array[which_pll];
  get_register_cache_value(hashboard_cache_level, which_chain, 0, v6, &reg_data);
  LOBYTE(reg_data) = reg_data & 0x88 | (16 * (postdiv1 & 7)) | postdiv2 & 7;
  return send_set_config_command(which_chain, 1u, 0, v6, reg_data);
}
