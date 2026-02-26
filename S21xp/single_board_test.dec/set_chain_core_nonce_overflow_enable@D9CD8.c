int32_t __fastcall set_chain_core_nonce_overflow_enable(uint8_t which_chain, bool is_enable_nonce_bin_overflow)
{
  return set_nonce_bin_overflow(which_chain, 1u, 0, is_enable_nonce_bin_overflow);
}
