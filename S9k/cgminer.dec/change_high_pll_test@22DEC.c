int __cdecl change_high_pll_test(uint8_t chain, float freq, int index)
{
  float v3; // s0
  uint8_t divider; // [sp+2Fh] [bp+17h] BYREF
  float pll_freq; // [sp+30h] [bp+18h] BYREF
  uint32_t vil_pll_t; // [sp+34h] [bp+1Ch] BYREF
  uint8_t vil_pll[4]; // [sp+38h] [bp+20h] BYREF
  FILE *pFile_1; // [sp+3Ch] [bp+24h]
  FILE *pFile_0; // [sp+40h] [bp+28h]
  FILE *pFile; // [sp+44h] [bp+2Ch]
  uint32_t pll_index; // [sp+48h] [bp+30h]
  uint32_t pll; // [sp+4Ch] [bp+34h]

  divider = freq_high_pll_1393[LODWORD(freq)].divider;
  pll = freq_high_pll_1393[LODWORD(freq)].pll_out;
  pll_index = 0;
  if ( is_user_mode() )
  {
    get_max_freq();
    if ( !check_freq_valid_single((unsigned int)v3, (unsigned int)v3) )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          get_max_freq();
          fprintf(
            pFile,
            "%s:%d:%s: User Mode: chain[%d] base freq %f over the max freq %f \n",
            "driver-btm-soc.c",
            4496,
            "change_high_pll_test",
            chain,
            v3,
            v3);
        }

        fclose(pFile);
      }

LABEL_x2EF8:
      disable_pic_dac(chain);
      dev->chain_exist[chain] = 0;
      --dev->chain_num;
      return -1;
    }
  }

  if ( is_force_mode() )
  {
    get_max_scanfreq(0);
    if ( !check_freq_valid_single((unsigned int)v3, (unsigned int)v3) )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          get_max_scanfreq(0);
          fprintf(
            pFile_0,
            "%s:%d:%s: Force Mode: chain[%d] base freq %f over the max freq %f \n",
            "driver-btm-soc.c",
            4508,
            "change_high_pll_test",
            chain,
            v3,
            v3);
        }

        fclose(pFile_0);
      }

      goto LABEL_x2EF8;
    }
  }

  if ( opt_use_pll_list )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: set freq %d, pll_out %d\n",
          "driver-btm-soc.c",
          4518,
          "change_high_pll_test",
          freq_high_pll_1393[LODWORD(freq)].freq,
          pll);
      }

      fclose(pFile_1);
    }

    pll_index = get_index_from_pll_B1393(pll);
    get_plldata_from_index(pll_index, vil_pll);
  }
  else
  {
    get_pllparam_divider(COERCE_FLOAT(&vil_pll_t), (uint32_t *)&divider, (uint8_t *)&pll_freq, (float *)&vil_pll_t);
    *(_DWORD *)vil_pll = _bswap_32(vil_pll_t);
  }

  set_config_BM1393_t(chain, 0, 1u, 112u, (divider - 1) | 0xF0F0F00);
  set_config_BM1393_t(chain, 0, 1u, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
  set_config_BM1393_t(chain, 0, 1u, 112u, (divider - 1) | 0xF0F0F00);
  set_config_BM1393_t(chain, 0, 1u, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
  set_unused_pll();
  return 0;
}
