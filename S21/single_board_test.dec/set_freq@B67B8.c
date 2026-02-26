void __cdecl set_freq(uint32_t chain, uint8_t mode, uint8_t chip_addr, uint8_t pll_id, pll_conf pll_config)
{
  if ( mode )
  {
    set_chain_pllparameter(chain, pll_id, pll_config.pll_param);
  }
  else
  {
    set_asic_pllparameter(chain, chip_addr, pll_id, pll_config.pll_param);
  }
}
