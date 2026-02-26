int32_t __fastcall set_chain_core_return_nonce(uint8_t which_chain, bool enable)
{
  return set_core_rec_nonce(which_chain, 1u, 0, enable);
}
