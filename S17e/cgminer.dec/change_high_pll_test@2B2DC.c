void __cdecl change_high_pll_test(uint8_t chain, float freq, int index)
{
  uint8_t divider; // [sp+27h] [bp-25h] BYREF
  float pll_freq; // [sp+28h] [bp-24h] BYREF
  uint32_t vil_pll_t; // [sp+2Ch] [bp-20h] BYREF
  uint8_t vil_pll[4]; // [sp+30h] [bp-1Ch] BYREF
  FILE *pFile; // [sp+34h] [bp-18h]
  uint32_t pll_index; // [sp+38h] [bp-14h]
  uint32_t pll; // [sp+3Ch] [bp-10h]

  divider = freq_high_pll_1391[LODWORD(freq)].divider;
  pll = freq_high_pll_1391[LODWORD(freq)].pll_out;
  pll_index = 0;
  if ( opt_use_pll_list )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: set freq %d, pll_out %d\n",
          "driver-btm-soc.c",
          4892,
          "change_high_pll_test",
          freq_high_pll_1391[LODWORD(freq)].freq,
          pll);
      }

      fclose(pFile);
    }

    pll_index = get_index_from_pll_B1391(pll);
    get_plldata_from_index(pll_index, vil_pll);
  }
  else
  {
    get_pllparam_divider(COERCE_FLOAT(&vil_pll_t), (uint32_t *)&divider, (uint8_t *)&pll_freq, (float *)&vil_pll_t);
    *(_DWORD *)vil_pll = _bswap_32(vil_pll_t);
  }

  vil_pll[0] |= 64u;
  set_config_BM1391_t(chain, 0, 1u, 112u, (divider - 1) | 0xF0F0F00);
  set_config_BM1391_t(chain, 0, 1u, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
  set_config_BM1391_t(chain, 0, 1u, 112u, (divider - 1) | 0xF0F0F00);
  set_config_BM1391_t(chain, 0, 1u, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
}
