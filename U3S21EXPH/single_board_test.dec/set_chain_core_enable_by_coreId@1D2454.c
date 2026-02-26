int32_t __fastcall set_chain_core_enable_by_coreId(uint8_t which_chain, uint32_t which_core)
{
  return set_core_enable(which_chain, 1u, 0, 0, which_core);
}
