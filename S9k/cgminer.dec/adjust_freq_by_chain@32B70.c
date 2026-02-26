void __cdecl adjust_freq_by_chain(int chain, int freq_scan_times, working_mode_e working_mode)
{
  int freq_scan_timesa; // [sp+10h] [bp+8h]
  int bad_core[6]; // [sp+1Ch] [bp+14h] BYREF
  FILE *pFile_5; // [sp+34h] [bp+2Ch]
  FILE *pFile_3; // [sp+38h] [bp+30h]
  FILE *pFile_4; // [sp+3Ch] [bp+34h]
  FILE *pFile_1; // [sp+40h] [bp+38h]
  FILE *pFile_2; // [sp+44h] [bp+3Ch]
  FILE *pFile; // [sp+48h] [bp+40h]
  FILE *pFile_0; // [sp+4Ch] [bp+44h]
  FILE *pFile_7; // [sp+50h] [bp+48h]
  FILE *pFile_6; // [sp+54h] [bp+4Ch]
  int chip; // [sp+58h] [bp+50h]
  float min_adjust_freq; // [sp+5Ch] [bp+54h]
  int invalid_region_num; // [sp+60h] [bp+58h]
  int bad_region_num; // [sp+64h] [bp+5Ch]
  int core; // [sp+68h] [bp+60h]
  int vol_region; // [sp+6Ch] [bp+64h]
  _BYTE v21[4]; // [sp+70h] [bp+68h] BYREF

  vol_region = 0;
  chip = 0;
  core = 0;
  memset(bad_core, 0, sizeof(bad_core));
  bad_region_num = 0;
  invalid_region_num = 0;
  min_adjust_freq = 0.0;
  if ( working_mode )
  {
    min_adjust_freq = (float)g_sweep_config_hpf.sweep_min_freq;
  }
  else
  {
    min_adjust_freq = (float)g_sweep_config_eco.sweep_min_freq;
  }

  freq_scan_timesa = freq_scan_times - 1;
  for ( vol_region = 0; vol_region <= 5; ++vol_region )
  {
    *(_DWORD *)&v21[4 * vol_region - 84] = 0;
    chip = get_physical_chip_no(vol_region, 0);
    for ( core = 0; core <= 207; ++core )
    {
      if ( scanfreq_info.asic_core_nonce_num[0][chip + (chain << 8)][core] < scanfreq_info.AsicWorkCount / 208 )
      {
        ++*(_DWORD *)&v21[4 * vol_region - 84];
      }
    }

    if ( *(int *)&v21[4 * vol_region - 84] > 51 )
    {
      ++bad_region_num;
    }

    if ( *(_DWORD *)&v21[4 * vol_region - 84] )
    {
      if ( *(int *)&v21[4 * vol_region - 84] <= 0 || *(int *)&v21[4 * vol_region - 84] > 51 )
      {
        if ( *(int *)&v21[4 * vol_region - 84] <= 51 || *(int *)&v21[4 * vol_region - 84] > 103 )
        {
          if ( *(int *)&v21[4 * vol_region - 84] <= 103 || *(int *)&v21[4 * vol_region - 84] > 155 )
          {
            if ( *(int *)&v21[4 * vol_region - 84] <= 155 || *(int *)&v21[4 * vol_region - 84] > 208 )
            {
              if ( log_level > 3 )
              {
                pFile_5 = fopen(log_file, "a+");
                if ( pFile_5 )
                {
                  fwrite("wrong bad core number!\n", 1u, 23u, pFile_5);
                }

                fclose(pFile_5);
              }
            }

            else if ( min_adjust_freq < freq_adjust_index[chain][vol_region] )
            {
              freq_adjust_index[chain][vol_region] = freq_adjust_index[chain][vol_region]
                                                   - (float)(freq_adjust_step * 3.0);
              if ( min_adjust_freq > freq_adjust_index[chain][vol_region] )
              {
                freq_adjust_index[chain][vol_region] = min_adjust_freq;
              }

              if ( log_level > 3 )
              {
                pFile_4 = fopen(log_file, "a+");
                if ( pFile_4 )
                {
                  fprintf(
                    pFile_4,
                    "chain[%d] domain[%02d] to %f\n",
                    chain,
                    vol_region + 1,
                    freq_adjust_index[chain][vol_region]);
                }

                fclose(pFile_4);
              }
            }
            else
            {
              if ( log_level > 3 )
              {
                pFile_3 = fopen(log_file, "a+");
                if ( pFile_3 )
                {
                  fwrite("The freq is low enough,jump!\n", 1u, 29u, pFile_3);
                }

                fclose(pFile_3);
              }

              ++invalid_region_num;
            }
          }

          else if ( min_adjust_freq < freq_adjust_index[chain][vol_region] )
          {
            freq_adjust_index[chain][vol_region] = freq_adjust_index[chain][vol_region]
                                                 - (float)(freq_adjust_step + freq_adjust_step);
            if ( min_adjust_freq > freq_adjust_index[chain][vol_region] )
            {
              freq_adjust_index[chain][vol_region] = min_adjust_freq;
            }

            if ( log_level > 3 )
            {
              pFile_2 = fopen(log_file, "a+");
              if ( pFile_2 )
              {
                fprintf(
                  pFile_2,
                  "chain[%d] domain[%02d] to %f\n",
                  chain,
                  vol_region + 1,
                  freq_adjust_index[chain][vol_region]);
              }

              fclose(pFile_2);
            }
          }
          else
          {
            if ( log_level > 3 )
            {
              pFile_1 = fopen(log_file, "a+");
              if ( pFile_1 )
              {
                fwrite("The freq is low enough,jump!\n", 1u, 29u, pFile_1);
              }

              fclose(pFile_1);
            }

            ++invalid_region_num;
          }
        }

        else if ( min_adjust_freq < freq_adjust_index[chain][vol_region] )
        {
          freq_adjust_index[chain][vol_region] = freq_adjust_index[chain][vol_region] - freq_adjust_step;
          if ( min_adjust_freq > freq_adjust_index[chain][vol_region] )
          {
            freq_adjust_index[chain][vol_region] = min_adjust_freq;
          }

          if ( log_level > 3 )
          {
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "chain[%d] domain[%02d] to %f\n",
                chain,
                vol_region + 1,
                freq_adjust_index[chain][vol_region]);
            }

            fclose(pFile_0);
          }
        }
        else
        {
          if ( log_level > 3 )
          {
            pFile = fopen(log_file, "a+");
            if ( pFile )
            {
              fwrite("The freq is low enough,jump!\n", 1u, 29u, pFile);
            }

            fclose(pFile);
          }

          ++invalid_region_num;
        }
      }
    }
  }

  if ( bad_region_num )
  {
    if ( bad_region_num == invalid_region_num )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(pFile_6, "%s:%d:%s: chain[%d] early quit ...\n", "freq_scan.c", 1754, "adjust_freq_by_chain", chain);
        }

        fclose(pFile_6);
      }

      force_scan_freq_is_finished_by_chain(chain);
      calc_ability_per_chain_recode[chain] = calc_ability_per_chain[freq_scan_timesa][chain];
      if ( log_level > 3 )
      {
        pFile_7 = fopen(log_file, "a+");
        if ( pFile_7 )
        {
          fprintf(
            pFile_7,
            "--record chain[%d] last value :%5.3f THash\n",
            chain,
            calc_ability_per_chain_recode[chain] / 1000.0);
        }

        fclose(pFile_7);
      }
    }
  }
}
