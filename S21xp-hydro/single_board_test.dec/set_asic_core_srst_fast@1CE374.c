int32_t __fastcall set_asic_core_srst_fast(uint8_t which_chain, uint32_t which_asic_address)
{
  return set_core_srst_fast(which_chain, 0, which_asic_address);
}
