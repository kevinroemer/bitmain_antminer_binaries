uint16_t __cdecl increase_freq_by_eeprom_slowly_new(int init_freq, int freq_step)
{
  float v2; // s0
  uint32_t *freq_eeprom; // r4
  int v4; // r4
  int v6; // r2
  uint16_t v7; // r3
  int chip_freq_array[60]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *pFile_0; // [sp+10Ch] [bp+FCh]
  uint16_t final_freq; // [sp+112h] [bp+102h]
  uint16_t asic_freq; // [sp+114h] [bp+104h]
  uint16_t tmp_freq; // [sp+116h] [bp+106h]
  FILE *pFile_5; // [sp+118h] [bp+108h]
  FILE *pFile_4; // [sp+11Ch] [bp+10Ch]
  FILE *pFile_6; // [sp+120h] [bp+110h]
  FILE *pFile_3; // [sp+124h] [bp+114h]
  FILE *pFile_2; // [sp+128h] [bp+118h]
  FILE *pFile_1; // [sp+12Ch] [bp+11Ch]
  FILE *pFile; // [sp+130h] [bp+120h]
  uint16_t freq_temp; // [sp+136h] [bp+126h]
  int total_freq_tmp; // [sp+138h] [bp+128h]
  uint16_t total_freq_chain; // [sp+13Eh] [bp+12Eh]
  uint16_t max_freq_chain; // [sp+140h] [bp+130h]
  uint16_t min_freq_chain; // [sp+142h] [bp+132h]
  uint16_t max_freq; // [sp+144h] [bp+134h]
  uint16_t step; // [sp+146h] [bp+136h]
  uint16_t steps; // [sp+148h] [bp+138h]
  uint8_t column; // [sp+14Bh] [bp+13Bh]
  uint8_t asic; // [sp+14Ch] [bp+13Ch]
  uint8_t chip; // [sp+14Dh] [bp+13Dh]
  uint8_t vol_region; // [sp+14Eh] [bp+13Eh]
  uint8_t chain; // [sp+14Fh] [bp+13Fh]

  max_freq = 0;
  total_freq_tmp = 0;
  freq_temp = 0;
  memset(chip_freq_array, 0, sizeof(chip_freq_array));
  for ( chain = 0; ; ++chain )
  {
    if ( chain > 15u )
    {
      total_freq = total_freq_tmp;
      return max_freq;
    }

    if ( dev->chain_exist[chain] )
    {
      break;
    }

LABEL_x53C8:
    ;
  }

  min_freq_chain = -1;
  max_freq_chain = 0;
  total_freq_chain = 0;
  for ( asic = 0; asic <= 59u; ++asic )
  {
    asic_freq = scan_result[chain].freq_eeprom[asic];
    if ( max_freq_chain < (unsigned int)asic_freq )
    {
      max_freq_chain = asic_freq;
    }

    if ( min_freq_chain > (unsigned int)asic_freq )
    {
      min_freq_chain = asic_freq;
    }

    total_freq_chain += asic_freq;
  }

  if ( max_freq < (unsigned int)max_freq_chain )
  {
    max_freq = max_freq_chain;
  }

  if ( !is_user_mode()
    || (freq_eeprom = scan_result[chain].freq_eeprom,
        get_max_freq(),
        check_freq_valid(freq_eeprom, 60u, (unsigned int)v2)) )
  {
    scan_freq_average[chain] = total_freq_chain / 60u;
    total_freq_tmp += total_freq_chain;
    steps = (min_freq_chain - init_freq) / freq_step;
    if ( freq_step * steps + init_freq < min_freq_chain )
    {
      ++steps;
    }

    for ( step = 0; step < (unsigned int)steps; ++step )
    {
      freq_temp = init_freq + (step + 1) * freq_step;
      v6 = freq_temp;
      if ( freq_temp > (unsigned int)min_freq_chain )
      {
        freq_temp = min_freq_chain;
      }

      v2 = (float)freq_temp;
      change_high_pll_test(chain, 0.0, v6);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: chain[%d] increase to %d\n",
            "driver-btm-soc.c",
            5303,
            "increase_freq_by_eeprom_slowly_new",
            chain,
            freq_temp);
        }

        fclose(pFile_0);
      }

      for ( asic = 0; asic <= 59u; ++asic )
      {
        chip_freq_array[asic] = freq_temp;
      }

      sleep(1u);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: max = %d ,min = %d\n",
          "driver-btm-soc.c",
          5313,
          "increase_freq_by_eeprom_slowly_new",
          max_freq_chain,
          min_freq_chain);
      }

      fclose(pFile_1);
    }

    steps = (max_freq_chain - min_freq_chain) / freq_step;
    if ( min_freq_chain + freq_step * steps < max_freq_chain )
    {
      ++steps;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: chain[%d] increaseing the diff freq ...\n",
          "driver-btm-soc.c",
          5319,
          "increase_freq_by_eeprom_slowly_new",
          chain);
      }

      fclose(pFile_2);
    }

    for ( step = 0; step < (unsigned int)steps; ++step )
    {
      tmp_freq = min_freq_chain + (step + 1) * freq_step;
      for ( column = 0; column <= 9u; ++column )
      {
        for ( vol_region = 0; vol_region <= 5u; ++vol_region )
        {
          asic = column + 10 * vol_region;
          asic_freq = scan_result[chain].freq_eeprom[asic];
          v7 = tmp_freq;
          if ( tmp_freq >= (unsigned int)asic_freq )
          {
            v7 = asic_freq;
          }

          final_freq = v7;
          chip_freq_array[asic] = v7;
          v2 = (float)final_freq;
          change_high_pll_by_aisc(chain, asic, 0.0, chain);
        }
      }
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: chain %d final freq setting:\n",
          "driver-btm-soc.c",
          5347,
          "increase_freq_by_eeprom_slowly_new",
          chain);
      }

      fclose(pFile_3);
    }

    for ( chip = 0; chip <= 59u; ++chip )
    {
      if ( log_level > 3 )
      {
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(pFile_4, "%03d ", chip_freq_array[chip]);
        }

        fclose(pFile_4);
      }

      if ( !((chip + 1) % 10) && log_level > 3 )
      {
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fputc(10, pFile_5);
        }

        fclose(pFile_5);
      }
    }

    if ( is_env_temperature_high() )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(
            pFile_6,
            "%s:%d:%s: set chain %u to working voltage\n",
            "driver-btm-soc.c",
            5359,
            "increase_freq_by_eeprom_slowly_new",
            chain);
        }

        fclose(pFile_6);
      }

      slowly_set_working_power_t11(chain);
    }

    goto LABEL_x53C8;
  }

  dump_freq_data(chain, scan_result[chain].freq_eeprom);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      v4 = chain;
      get_max_freq();
      fprintf(
        pFile,
        "%s:%d:%s: fetal error: chain[%d] freq data over valid max freq %d\n",
        "driver-btm-soc.c",
        5280,
        "increase_freq_by_eeprom_slowly_new",
        v4,
        (unsigned int)v2);
    }

    fclose(pFile);
  }

  disable_pic_dac(chain);
  dev->chain_exist[chain] = 0;
  --dev->chain_num;
  return -1;
}
