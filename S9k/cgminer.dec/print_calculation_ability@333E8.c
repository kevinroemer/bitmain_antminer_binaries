void __cdecl print_calculation_ability(int freq_scan_times)
{
  uint32_t vol_region_nonce_number; // r0
  float v2; // s15
  int freq_scan_timesa; // [sp+Ch] [bp+4h]
  float nonce_rate[16][6]; // [sp+14h] [bp+Ch] BYREF
  FILE *pFile_0; // [sp+194h] [bp+18Ch]
  FILE *pFile_1; // [sp+198h] [bp+190h]
  FILE *pFile; // [sp+19Ch] [bp+194h]
  FILE *pFile_3; // [sp+1A0h] [bp+198h]
  FILE *pFile_2; // [sp+1A4h] [bp+19Ch]
  float required_vol_region_nonce; // [sp+1A8h] [bp+1A0h]
  float tmp; // [sp+1ACh] [bp+1A4h]
  uint32_t vol_region; // [sp+1B0h] [bp+1A8h]
  uint32_t chain; // [sp+1B4h] [bp+1ACh]

  vol_region = 0;
  tmp = 0.0;
  memset(nonce_rate, 0, sizeof(nonce_rate));
  required_vol_region_nonce = (float)scanfreq_info.RequiredChainNonce / 6.0;
  freq_scan_timesa = freq_scan_times - 1;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( vol_region = 0; vol_region <= 5; ++vol_region )
      {
        vol_region_nonce_number = get_vol_region_nonce_number(chain, vol_region);
        nonce_rate[chain][vol_region] = (float)vol_region_nonce_number / required_vol_region_nonce;
        v2 = (float)((float)(freq_adjust_index[chain][vol_region] * 208.0) * 10.0)
           / 1000.0
           * nonce_rate[chain][vol_region];
        tmp = v2;
        calc_ability_per_chain[freq_scan_timesa][chain] = calc_ability_per_chain[freq_scan_timesa][chain] + v2;
      }

      if ( log_level > 3 )
      {
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "chain[%d] calc power:%5.3f THash\n",
            chain,
            calc_ability_per_chain[freq_scan_timesa][chain] / 1000.0);
        }

        fclose(pFile);
      }

      if ( scanfreq_info.test_done[chain] )
      {
        if ( calc_ability_per_chain_recode[chain] == 0.0 )
        {
          calc_ability_per_chain_recode[chain] = calc_ability_per_chain[freq_scan_timesa][chain];
          if ( log_level > 3 )
          {
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "--record chain[%d] final :%5.3f THash\n",
                chain,
                calc_ability_per_chain_recode[chain] / 1000.0);
            }

            fclose(pFile_0);
          }
        }
        else
        {
          calc_ability_per_chain[freq_scan_timesa][chain] = calc_ability_per_chain_recode[chain];
          if ( log_level > 3 )
          {
            pFile_1 = fopen(log_file, "a+");
            if ( pFile_1 )
            {
              fprintf(
                pFile_1,
                "--replace chain[%d] final: %5.3f THash to calc...\n",
                chain,
                calc_ability_per_chain[freq_scan_timesa][chain] / 1000.0);
            }

            fclose(pFile_1);
          }
        }
      }

      calc_ability[freq_scan_timesa] = calc_ability[freq_scan_timesa] + calc_ability_per_chain[freq_scan_timesa][chain];
    }
  }

  if ( log_level > 3 )
  {
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(
        pFile_2,
        "\ntimes[%d]:calc power:%5.3f THash\n",
        freq_scan_timesa + 1,
        calc_ability[freq_scan_timesa] / 1000.0);
    }

    fclose(pFile_2);
  }

  if ( log_level > 3 )
  {
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fputc(10, pFile_3);
    }

    fclose(pFile_3);
  }
}
