void set_order_clock()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int chain; // [sp+Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d]: set order clock, stragegy 3\n",
            "driver-btm-soc.c",
            7451,
            "set_order_clock",
            chain);
        }

        fclose(pFile);
      }

      set_config_BM1391_t(chain, 0, 1u, 128u, 0);
      set_config_BM1391_t(chain, 0, 1u, 132u, 0);
      usleep(100000u);
      set_config_BM1391_t(chain, 0, 1u, 32u, 1u);
    }
  }
}
