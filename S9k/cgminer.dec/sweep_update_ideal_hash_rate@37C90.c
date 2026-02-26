void sweep_update_ideal_hash_rate()
{
  int max_hash_rate[16]; // [sp+14h] [bp+4h] BYREF
  FILE *pFile; // [sp+54h] [bp+44h]
  FILE *pFile_0; // [sp+58h] [bp+48h]
  int ideal_hash_rate; // [sp+5Ch] [bp+4Ch]
  int chip; // [sp+60h] [bp+50h]
  int chain; // [sp+64h] [bp+54h]
  _BYTE v6[4]; // [sp+68h] [bp+58h] BYREF

  memset(max_hash_rate, 0, sizeof(max_hash_rate));
  ideal_hash_rate = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( chip = 0; chip <= 255; ++chip )
      {
        *(_DWORD *)&v6[4 * chain - 84] += 208 * scanfreq_info.final_chip_freq[chain][chip];
      }

      *(int *)&v6[4 * chain - 84] /= 1000;
      scanfreq_info.ideal_hashrate[chain] = (int)(float)(scanfreq_info.chain_nonce_rate[chain]
                                                       * (float)*(int *)&v6[4 * chain - 84]);
      ideal_hash_rate += scanfreq_info.ideal_hashrate[chain];
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d] fixed ideal hashrate:     %d\n",
            "freq_scan.c",
            3376,
            "sweep_update_ideal_hash_rate",
            chain,
            scanfreq_info.ideal_hashrate[chain]);
        }

        fclose(pFile);
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: total fixed ideal hashrate:     %d\n",
        "freq_scan.c",
        3378,
        "sweep_update_ideal_hash_rate",
        ideal_hash_rate);
    }

    fclose(pFile_0);
  }
}
