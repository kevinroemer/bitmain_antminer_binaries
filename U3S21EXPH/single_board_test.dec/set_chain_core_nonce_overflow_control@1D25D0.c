int32_t __fastcall set_chain_core_nonce_overflow_control(uint8_t which_chain, bool is_enable_nonce_bin_overflow)
{
  return set_nonce_bin_overflow_control(which_chain, 1u, 0, is_enable_nonce_bin_overflow);
}
