void __cdecl change_high_pll_by_aisc(uint32_t chain, uint32_t asic, float freq, int index)
{
  float v4; // s0
  uint8_t divider; // [sp+33h] [bp+13h] BYREF
  float pll_freq; // [sp+34h] [bp+14h] BYREF
  uint32_t vil_pll_t; // [sp+38h] [bp+18h] BYREF
  uint8_t vil_pll[4]; // [sp+3Ch] [bp+1Ch] BYREF
  FILE *pFile_1; // [sp+40h] [bp+20h]
  FILE *pFile_0; // [sp+44h] [bp+24h]
  FILE *pFile; // [sp+48h] [bp+28h]
  uint32_t chip_addr; // [sp+4Ch] [bp+2Ch]
  uint32_t pll_index; // [sp+50h] [bp+30h]
  uint32_t pll; // [sp+54h] [bp+34h]

  divider = freq_high_pll_1393[LODWORD(freq)].divider;
  pll = freq_high_pll_1393[LODWORD(freq)].pll_out;
  pll_index = 0;
  chip_addr = 4 * asic;
  if ( is_user_mode() )
  {
    get_max_freq();
    if ( !check_freq_valid_single((unsigned int)v4, (unsigned int)v4) )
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
            "%s:%d:%s: User Mode: chain[%d] asic[%d] freq %f over the max freq %f \n",
            "driver-btm-soc.c",
            4556,
            "change_high_pll_by_aisc",
            chain,
            asic,
            v4,
            v4);
        }

        fclose(pFile);
      }

LABEL_x2CA:
      disable_pic_dac(chain);
      dev->chain_exist[chain] = 0;
      --dev->chain_num;
      return;
    }
  }

  if ( is_force_mode() )
  {
    get_max_scanfreq(0);
    if ( !check_freq_valid_single((unsigned int)v4, (unsigned int)v4) )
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
            "%s:%d:%s: Force Mode: chain[%d] asic[%d] freq %f over the max freq %f \n",
            "driver-btm-soc.c",
            4568,
            "change_high_pll_by_aisc",
            chain,
            asic,
            v4,
            v4);
        }

        fclose(pFile_0);
      }

      goto LABEL_x2CA;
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
          4578,
          "change_high_pll_by_aisc",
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

  set_config_BM1393_t(chain, chip_addr, 0, 112u, (divider - 1) | 0xF0F0F00);
  set_config_BM1393_t(chain, chip_addr, 0, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
  set_config_BM1393_t(chain, chip_addr, 0, 112u, (divider - 1) | 0xF0F0F00);
  set_config_BM1393_t(chain, chip_addr, 0, 8u, _byteswap_ulong(*(unsigned int *)vil_pll));
  set_unused_pll();
}
