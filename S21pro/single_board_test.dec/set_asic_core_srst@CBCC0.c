int32_t __fastcall set_asic_core_srst(uint8_t which_chain, uint32_t which_asic_address, bool is_active)
{
  return set_core_srst(which_chain, 0, which_asic_address, is_active);
}
