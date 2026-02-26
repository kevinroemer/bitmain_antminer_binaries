int32_t __fastcall set_chain_frequency(uint8_t which_chain, uint8_t which_pll, uint32_t frequency)
{
  return set_frequency(which_chain, 1u, 0, which_pll, frequency);
}
