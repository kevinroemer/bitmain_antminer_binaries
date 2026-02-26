int32_t __fastcall set_asic_chip_nonce_offset(
        uint8_t which_chain,
        uint32_t which_asic_address,
        bool is_valid,
        uint16_t chip_nonce_offset)
{
  int v4; // r4

  v4 = -2147483648;
  if ( !is_valid )
  {
    v4 = 0;
  }

  return send_set_config_command(which_chain, 0, which_asic_address, 12u, v4 & 0xFFFF0000 | chip_nonce_offset);
}
