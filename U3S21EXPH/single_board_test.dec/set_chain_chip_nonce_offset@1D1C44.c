int32_t __fastcall set_chain_chip_nonce_offset(uint8_t which_chain, bool is_valid, uint16_t chip_nonce_offset)
{
  int v3; // r3

  v3 = -2147483648;
  if ( !is_valid )
  {
    v3 = 0;
  }

  return send_set_config_command(which_chain, 1u, 0, 12u, v3 & 0xFFFF0000 | chip_nonce_offset);
}
