void __cdecl set_user_divider_0(uint32_t chain, uint8_t chip_addr, uint8_t pll_id)
{
  set_asic_pllparameter_userdivider(chain, chip_addr, pll_id, 0);
}
