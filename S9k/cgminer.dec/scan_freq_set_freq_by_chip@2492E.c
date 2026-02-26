void __cdecl scan_freq_set_freq_by_chip(uint8_t chain, uint8_t chip_addr, float freq)
{
  float v3; // s0
  uint8_t divider; // [sp+23h] [bp+Bh] BYREF
  float pll_freq; // [sp+24h] [bp+Ch] BYREF
  uint32_t vil_pll_t; // [sp+28h] [bp+10h] BYREF
  uint8_t vil_pll[4]; // [sp+2Ch] [bp+14h] BYREF
  FILE *pFile; // [sp+30h] [bp+18h]
  uint32_t pll_index; // [sp+34h] [bp+1Ch]
  uint32_t pll; // [sp+38h] [bp+20h]
  int index; // [sp+3Ch] [bp+24h]

  index = get_index_from_high_pll((int)v3);
  divider = freq_high_pll_1393[index].divider;
  pll = freq_high_pll_1393[index].pll_out;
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
          "%s:%d:%s: chain %d chip %d set freq %d, pll_out %d",
          "driver-btm-soc.c",
          5032,
          "scan_freq_set_freq_by_chip",
          chain,
          chip_addr,
          freq_high_pll_1393[index].freq,
          pll);
      }

      fclose(pFile);
    }

    pll_index = get_index_from_pll_B1393(pll);
    get_plldata_from_index(pll_index, vil_pll);
  }
  else
  {
    get_pllparam_divider(COERCE_FLOAT(&vil_pll_t), (uint32_t *)&divider, (uint8_t *)&pll_freq, (float *)&vil_pll_t);
    *(_DWORD *)vil_pll = _bswap_32(vil_pll_t);
  }

  set_config_BM1393(chain, chip_addr, 0, 112u, divider - 1);
  set_config_BM1393(chain, chip_addr, 0, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
  set_config_BM1393(chain, chip_addr, 0, 112u, divider - 1);
  set_config_BM1393(chain, chip_addr, 0, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
}
