void __cdecl change_high_pll_test(unsigned __int8 chain, float freq, int index)
{
  float v3; // s0
  char tmp42[2051]; // [sp+30h] [bp+10h] BYREF
  unsigned __int8 divider; // [sp+833h] [bp+813h] BYREF
  float pll_freq; // [sp+834h] [bp+814h] BYREF
  unsigned int vil_pll_t; // [sp+838h] [bp+818h] BYREF
  unsigned __int8 vil_pll[4]; // [sp+83Ch] [bp+81Ch]
  unsigned int pll_index; // [sp+840h] [bp+820h]
  unsigned int pll; // [sp+844h] [bp+824h]

  divider = freq_high_pll_1385[LODWORD(freq)].divider;
  pll = freq_high_pll_1385[LODWORD(freq)].pll_out;
  pll_index = 0;
  get_pllparam_divider(COERCE_FLOAT(&vil_pll_t), (unsigned int *)&divider, (unsigned __int8 *)&pll_freq, &pll_freq);
  *(_DWORD *)vil_pll = (vil_pll_t << 24)
                     | HIBYTE(vil_pll_t)
                     | ((vil_pll_t & 0xFF0000) >> 8)
                     | ((vil_pll_t & 0xFF00) << 8);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "set freq %f, divider %d, vil_pll %02x%02x%02x%02x",
      v3,
      divider,
      vil_pll[0],
      vil_pll[1],
      vil_pll[2],
      vil_pll[3]);
    applog(5, tmp42, 0);
  }

  set_config_BM1393(chain, 0, 1u, 112u, divider - 1);
  set_config_BM1393(chain, 0, 1u, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
  set_config_BM1393(chain, 0, 1u, 112u, divider - 1);
  set_config_BM1393(chain, 0, 1u, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
}
