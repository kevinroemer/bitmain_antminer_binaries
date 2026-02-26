int32_t __fastcall get_chain_hash_clock_counter(uint8_t which_chain)
{
  return get_core_hash_clock_counter(which_chain, 1u, 0);
}
