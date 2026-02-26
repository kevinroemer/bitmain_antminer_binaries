void __cdecl set_user_divider(uint32_t chain, uint8_t mode, uint8_t chip_addr, uint8_t pll_id)
{
  if ( mode )
  {
    set_chain_pllparameter_userdivider(chain, pll_id, 0);
  }
  else
  {
    set_asic_pllparameter_userdivider(chain, chip_addr, pll_id, 0);
  }
}
