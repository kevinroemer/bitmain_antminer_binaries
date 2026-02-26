int32_t __fastcall get_asic_hash_clock_counter(uint8_t which_chain, uint32_t which_asic_address)
{
  return get_core_hash_clock_counter(which_chain, 0, which_asic_address);
}
