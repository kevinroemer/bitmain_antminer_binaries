int32_t __fastcall set_asic_frequency(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint8_t which_pll,
        uint32_t frequency)
{
  return set_frequency(which_chain, 0, which_asic_address, which_pll, frequency);
}
