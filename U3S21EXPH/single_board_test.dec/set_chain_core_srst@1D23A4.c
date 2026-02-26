int32_t __fastcall set_chain_core_srst(uint8_t which_chain, bool is_active)
{
  return set_core_srst(which_chain, 1u, 0, is_active);
}
