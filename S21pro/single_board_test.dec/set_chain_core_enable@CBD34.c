int32_t __fastcall set_chain_core_enable(uint8_t which_chain)
{
  return set_core_enable(which_chain, 1u, 1u, 0, 0);
}
