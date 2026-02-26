void sweep_fix_ideal_rate()
{
  int down_count[16]; // [sp+18h] [bp+0h] BYREF
  FILE *pFile_0; // [sp+58h] [bp+40h]
  FILE *pFile_1; // [sp+5Ch] [bp+44h]
  FILE *pFile; // [sp+60h] [bp+48h]
  int target_rate; // [sp+64h] [bp+4Ch]
  int step_rate; // [sp+68h] [bp+50h]
  int step; // [sp+6Ch] [bp+54h]
  int margin; // [sp+70h] [bp+58h]
  int min_down_count; // [sp+74h] [bp+5Ch]
  int fix_chain; // [sp+78h] [bp+60h]
  int totalRate; // [sp+7Ch] [bp+64h]
  int chip; // [sp+80h] [bp+68h]
  int chain; // [sp+84h] [bp+6Ch]

  margin = 100;
  if ( (unsigned __int8)is_T11() == 1 )
  {
    step = 5;
    step_rate = 62;
    totalRate = sweep_get_current_ideal_hash_rate();
    target_rate = margin + fix_hash_rate(totalRate);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: total rate %d, target rate %d, step rate %d\n",
          "freq_scan.c",
          3421,
          "sweep_fix_ideal_rate",
          totalRate,
          target_rate,
          step_rate);
      }

      fclose(pFile);
    }

    memset(down_count, 0, sizeof(down_count));
    while ( totalRate >= step_rate + target_rate )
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
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: error, can not find a chain to fix\n",
              "freq_scan.c",
              3442,
              "sweep_fix_ideal_rate");
          }

          fclose(pFile_0);
        }

        break;
      }

      ++down_count[fix_chain];
      for ( chip = 0; chip <= 59; ++chip )
      {
        scanfreq_info.final_chip_freq[fix_chain][chip] -= step;
      }

      totalRate = sweep_get_current_ideal_hash_rate();
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: chain %d down a step of %dM, rate of %dG, current total rate %dG\n",
            "freq_scan.c",
            3451,
            "sweep_fix_ideal_rate",
            fix_chain,
            step,
            step_rate,
            totalRate);
        }

        fclose(pFile_1);
      }
    }

    sweep_update_ideal_hash_rate();
  }
}
