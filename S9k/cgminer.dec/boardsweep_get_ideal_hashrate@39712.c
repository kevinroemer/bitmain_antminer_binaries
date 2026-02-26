void __cdecl boardsweep_get_ideal_hashrate(working_mode_e working_mode)
{
  int fixed; // r0
  int down_count[16]; // [sp+1Ch] [bp+Ch] BYREF
  int chain_max_ideal_hashrate_index[16]; // [sp+5Ch] [bp+4Ch] BYREF
  int chain_max_ideal_hashrate[16]; // [sp+9Ch] [bp+8Ch] BYREF
  FILE *pFile_0; // [sp+DCh] [bp+CCh]
  FILE *pFile_7; // [sp+E0h] [bp+D0h]
  FILE *pFile_6; // [sp+E4h] [bp+D4h]
  FILE *pFile_5; // [sp+E8h] [bp+D8h]
  FILE *pFile_2; // [sp+ECh] [bp+DCh]
  FILE *pFile_4; // [sp+F0h] [bp+E0h]
  FILE *pFile_3; // [sp+F4h] [bp+E4h]
  FILE *pFile_1; // [sp+F8h] [bp+E8h]
  FILE *pFile; // [sp+FCh] [bp+ECh]
  int margin; // [sp+100h] [bp+F0h]
  int target_rate; // [sp+104h] [bp+F4h]
  int min_down_count; // [sp+108h] [bp+F8h]
  int fix_chain; // [sp+10Ch] [bp+FCh]
  int total_ideal_hashrate; // [sp+110h] [bp+100h]
  int index; // [sp+114h] [bp+104h]
  int chip; // [sp+118h] [bp+108h]
  int chain; // [sp+11Ch] [bp+10Ch]
  _BYTE v22[4]; // [sp+120h] [bp+110h] BYREF

  memset(chain_max_ideal_hashrate, 0, sizeof(chain_max_ideal_hashrate));
  memset(chain_max_ideal_hashrate_index, 0, sizeof(chain_max_ideal_hashrate_index));
  index = 0;
  total_ideal_hashrate = 0;
  target_rate = 0;
  margin = 100;
  memset(down_count, 0, sizeof(down_count));
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: \nget ideal hash rate\n", "freq_scan.c", 4052, "boardsweep_get_ideal_hashrate");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( index = 0; index < scanfreq_info.ideal_hash_rate_index[chain]; ++index )
      {
        if ( scanfreq_info.ideal_hash_rate[chain][index] > *(_DWORD *)&v22[4 * chain - 132] )
        {
          *(_DWORD *)&v22[4 * chain - 132] = scanfreq_info.ideal_hash_rate[chain][index];
          *(_DWORD *)&v22[4 * chain - 196] = index;
        }
      }
    }
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: chain %d max ideal hash is %d at freq %d\n",
            "freq_scan.c",
            4073,
            "boardsweep_get_ideal_hashrate",
            chain,
            *(_DWORD *)&v22[4 * chain - 132],
            scanfreq_info.ideal_hash_rate_freq[chain][*(_DWORD *)&v22[4 * chain - 196]]);
        }

        fclose(pFile_0);
      }

      total_ideal_hashrate += *(_DWORD *)&v22[4 * chain - 132];
    }
  }

  fixed = fix_hash_rate(total_ideal_hashrate);
  target_rate = margin + fixed;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: total ideal hash is %d, target hash is %d\n",
        "freq_scan.c",
        4078,
        "boardsweep_get_ideal_hashrate",
        total_ideal_hashrate,
        target_rate);
    }

    fclose(pFile_1);
  }

  memset(down_count, 0, sizeof(down_count));
  while ( 1 )
  {
    min_down_count = 1000;
    fix_chain = -1;
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] == 1 && min_down_count > down_count[chain] )
      {
        min_down_count = down_count[chain];
        fix_chain = chain;
      }
    }

    if ( fix_chain == -1 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: error, can not find a chain to fix\n",
            "freq_scan.c",
            4099,
            "boardsweep_get_ideal_hashrate");
        }

        fclose(pFile_2);
      }

      goto LABEL_x9DAA;
    }

    ++down_count[fix_chain];
    if ( *(int *)&v22[4 * fix_chain - 196] > 0 )
    {
      index = *(_DWORD *)&v22[4 * fix_chain - 196] - 1;
      *(_DWORD *)&v22[4 * fix_chain - 132] = scanfreq_info.ideal_hash_rate[fix_chain][index];
      *(_DWORD *)&v22[4 * fix_chain - 196] = index;
      total_ideal_hashrate = 0;
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] == 1 )
        {
          total_ideal_hashrate += *(_DWORD *)&v22[4 * chain - 132];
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
            "%s:%d:%s: chain %d down to %d, total hash is %d\n",
            "freq_scan.c",
            4119,
            "boardsweep_get_ideal_hashrate",
            fix_chain,
            scanfreq_info.ideal_hash_rate_freq[fix_chain][index],
            total_ideal_hashrate);
        }

        fclose(pFile_3);
      }

      if ( total_ideal_hashrate < target_rate )
      {
        break;
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(pFile_4, "%s:%d:%s: reach target hashrate\n", "freq_scan.c", 4123, "boardsweep_get_ideal_hashrate");
    }

    fclose(pFile_4);
  }

  *(_DWORD *)&v22[4 * fix_chain - 132] = scanfreq_info.ideal_hash_rate[fix_chain][index + 1];
  *(_DWORD *)&v22[4 * fix_chain - 196] = index + 1;

LABEL_x9DAA:
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      index = *(_DWORD *)&v22[4 * chain - 196];
      scanfreq_info.max_hashrate[chain] = 12480 * scanfreq_info.ideal_hash_rate_freq[chain][index] / 1000;
      scanfreq_info.ideal_hashrate[chain] = *(_DWORD *)&v22[4 * chain - 132];
      for ( chip = 0; chip <= 59; ++chip )
      {
        scanfreq_info.final_chip_freq[chain][chip] = scanfreq_info.ideal_hash_rate_freq[chain][index];
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fprintf(
            pFile_5,
            "%s:%d:%s: chain[%d] ideal hash freq:       %d\n",
            "freq_scan.c",
            4146,
            "boardsweep_get_ideal_hashrate",
            chain,
            scanfreq_info.ideal_hash_rate_freq[chain][index]);
        }

        fclose(pFile_5);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(
            pFile_6,
            "%s:%d:%s: chain[%d] max hashrate:          %d\n",
            "freq_scan.c",
            4147,
            "boardsweep_get_ideal_hashrate",
            chain,
            scanfreq_info.max_hashrate[chain]);
        }

        fclose(pFile_6);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_7 = fopen(log_file, "a+");
        if ( pFile_7 )
        {
          fprintf(
            pFile_7,
            "%s:%d:%s: chain[%d] ideal hashrate:        %d\n",
            "freq_scan.c",
            4148,
            "boardsweep_get_ideal_hashrate",
            chain,
            scanfreq_info.ideal_hashrate[chain]);
        }

        fclose(pFile_7);
      }
    }
  }
}
