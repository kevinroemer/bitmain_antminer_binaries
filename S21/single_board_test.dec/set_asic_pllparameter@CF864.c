int32_t __fastcall set_asic_pllparameter(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint8_t which_pll,
        pllparameter_t pllparameter)
{
  return set_pllparameter(which_chain, 0, which_asic_address, which_pll);
}
