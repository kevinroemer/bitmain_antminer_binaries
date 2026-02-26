void __cdecl set_freq_by_chip(unsigned __int8 chain, unsigned __int8 chip_addr, float freq)
{
  float v3; // s0
  char tmp42[2051]; // [sp+1Ch] [bp+Ch] BYREF
  unsigned __int8 divider; // [sp+81Fh] [bp+80Fh]
  unsigned __int8 vil_pll[4]; // [sp+828h] [bp+818h] BYREF
  unsigned int pll_index; // [sp+82Ch] [bp+81Ch]
  unsigned int pll; // [sp+830h] [bp+820h]
  int index; // [sp+834h] [bp+824h]

  index = get_index_from_high_pll_yf((int)v3);
  divider = freq_high_pll_1385[index].divider;
  pll = freq_high_pll_1385[index].pll_out;
  pll_index = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "chain %d chip %d set freq %d, pll_out %d",
      chain,
      chip_addr,
      freq_high_pll_1385[index].freq,
      pll);
    applog(5, tmp42, 0);
  }

  pll_index = get_index_from_pll_B1393(pll);
  get_plldata_from_index(pll_index, vil_pll);
  set_config_BM1393(chain, chip_addr, 0, 112u, divider - 1);
  usleep(5000u);
  set_config_BM1393(chain, chip_addr, 0, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
}
