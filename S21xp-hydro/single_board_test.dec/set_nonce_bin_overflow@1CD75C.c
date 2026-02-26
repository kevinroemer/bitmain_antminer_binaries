int32_t __fastcall set_nonce_bin_overflow(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        bool is_enable_nonce_bin_overflow)
{
  return send_set_config_command(which_chain, mode, which_asic_address, 60u, !is_enable_nonce_bin_overflow | 0x80008700);
}
