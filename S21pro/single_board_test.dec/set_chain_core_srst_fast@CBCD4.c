int32_t __fastcall set_chain_core_srst_fast(uint8_t which_chain)
{
  return set_core_srst_fast(which_chain, 1u, 0);
}
