int32_t __fastcall set_frequency(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint8_t which_pll,
        uint32_t frequency)
{
  pll_userdivider_t user_divider; // [sp+14h] [bp-10h] BYREF
  pllparameter_t pllparameter; // [sp+18h] [bp-Ch] BYREF

  if ( get_pllparam_divider(&pllparameter, (pllparameter_t *)&user_divider, nullptr, (float *)which_pll) )
  {
    return -1;
  }
  else
  {
    return set_pllparameter(which_chain, mode, which_asic_address, which_pll);
  }
}
