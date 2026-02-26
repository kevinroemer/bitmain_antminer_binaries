bool need_mode2_startup()
{
  double v0; // d0
  float v1; // s15
  uint32_t chain_ideal_hash_rate; // [sp+18h] [bp+0h] BYREF
  FILE *pFile_0; // [sp+1Ch] [bp+4h]
  FILE *pFile; // [sp+20h] [bp+8h]
  float chain_rt_hash_rate; // [sp+24h] [bp+Ch]
  bool mode0_failed; // [sp+2Bh] [bp+13h]
  int chain; // [sp+2Ch] [bp+14h]

  mode0_failed = 0;
  for ( chain = 0; chain < dev->chain_num; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      atof(&displayed_rate[32 * chain]);
      v1 = v0;
      chain_rt_hash_rate = v1;
      eeprom_get_hashrate_mode2(chain, &chain_ideal_hash_rate);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain %d rt_hash_rate %.2f ideal_hash_rate %d\n",
            "driver-btm-soc.c",
            6372,
            "need_mode2_startup",
            chain,
            chain_rt_hash_rate,
            chain_ideal_hash_rate);
        }

        fclose(pFile);
      }

      if ( chain_rt_hash_rate < (float)(chain_ideal_hash_rate >> 1) )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: chain %d startup failed\n",
              "driver-btm-soc.c",
              6375,
              "need_mode2_startup",
              chain);
          }

          fclose(pFile_0);
        }

        mode0_failed = 1;
      }
    }
  }

  return mode0_failed;
}
