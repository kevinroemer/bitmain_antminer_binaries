int32_t __fastcall set_chain_pllparameter(uint8_t which_chain, uint8_t which_pll, pllparameter_t pllparameter)
{
  return set_pllparameter(which_chain, 1u, 0, which_pll);
}
