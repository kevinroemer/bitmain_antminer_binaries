int32_t __fastcall set_asic_core_nonce_overflow_control(
        uint8_t which_chain,
        uint32_t which_asic_address,
        bool is_enable_nonce_bin_overflow)
{
  return set_nonce_bin_overflow_control(which_chain, 0, which_asic_address, is_enable_nonce_bin_overflow);
}
