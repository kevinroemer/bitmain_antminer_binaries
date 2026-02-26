int32_t __fastcall set_asic_core_enable_by_coreId(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint32_t which_core)
{
  return set_core_enable(which_chain, 0, 0, which_asic_address, which_core);
}
