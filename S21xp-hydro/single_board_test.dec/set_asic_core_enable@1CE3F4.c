int32_t __fastcall set_asic_core_enable(uint8_t which_chain, uint32_t which_asic_address)
{
  return set_core_enable(which_chain, 0, 1u, which_asic_address, 0);
}
