void fix_chip_freq()
{
  int down_count[16]; // [sp+1Ch] [bp+4h] BYREF
  FILE *pFile_0; // [sp+5Ch] [bp+44h]
  FILE *pFile_1; // [sp+60h] [bp+48h]
  FILE *pFile; // [sp+64h] [bp+4Ch]
  int fixed_totalRate; // [sp+68h] [bp+50h]
  int step_rate; // [sp+6Ch] [bp+54h]
  int step; // [sp+70h] [bp+58h]
  int min_down_count; // [sp+74h] [bp+5Ch]
  int fix_chain; // [sp+78h] [bp+60h]
  int totalRate; // [sp+7Ch] [bp+64h]
  int chip; // [sp+80h] [bp+68h]
  int chain; // [sp+84h] [bp+6Ch]
  _BYTE v12[4]; // [sp+88h] [bp+70h] BYREF

  step = 10;
  step_rate = 124;
  totalRate = get_current_total_rate();
  fixed_totalRate = 18500;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: total rate %d, fixed rate %d, step rate %d\n",
        "driver-btm-soc.c",
        5774,
        "fix_chip_freq",
        totalRate,
        fixed_totalRate,
        step_rate);
    }

    fclose(pFile);
  }

  memset(down_count, 0, sizeof(down_count));
  while ( totalRate >= step_rate + fixed_totalRate )
  {
    min_down_count = 1000;
    fix_chain = -1;
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] == 1 && min_down_count > *(_DWORD *)&v12[4 * chain - 108] )
      {
        min_down_count = *(_DWORD *)&v12[4 * chain - 108];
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
          fprintf(pFile_0, "%s:%d:%s: error, can not find a chain to fix\n", "driver-btm-soc.c", 5817, "fix_chip_freq");
        }

        fclose(pFile_0);
      }

      return;
    }

    ++*(_DWORD *)&v12[4 * fix_chain - 108];
    for ( chip = 0; chip <= 59; ++chip )
    {
      scan_result[fix_chain].freq_eeprom[chip] -= step;
    }

    totalRate = get_current_total_rate();
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: chain %d down a step of %dM, rate of %dG, total rate %dG\n",
          "driver-btm-soc.c",
          5827,
          "fix_chip_freq",
          fix_chain,
          step,
          step_rate,
          totalRate);
      }

      fclose(pFile_1);
    }
  }
}
