int32_t __fastcall set_nonce_bin_overflow_control(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        bool is_enable_nonce_bin_overflow)
{
  char v4; // r5

  v4 = -1;
  if ( is_enable_nonce_bin_overflow )
  {
    v4 = -2;
  }

  return send_set_config_command(which_chain, mode, which_asic_address, 60u, v4 & 0xEB | 0x80008D04);
}
