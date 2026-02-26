void __cdecl set_freq_0(uint32_t chain, uint8_t mode, uint8_t chip_addr, uint8_t pll_id, pll_conf pll_config)
{
  set_chain_pllparameter(chain, pll_id, pll_config.pll_param);
}
