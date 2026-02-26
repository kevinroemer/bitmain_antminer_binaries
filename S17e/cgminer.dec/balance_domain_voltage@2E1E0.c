void balance_domain_voltage()
{
  FILE *pFile_0; // [sp+10h] [bp-14h]
  FILE *pFile; // [sp+14h] [bp-10h]
  int chain; // [sp+18h] [bp-Ch]
  signed int open_core_count; // [sp+1Ch] [bp-8h]

  open_core_count = 21;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: To balance voltage domain, open all core and reset hash board after find asic num.\n",
        "driver-btm-soc.c",
        6861,
        "balance_domain_voltage");
    }

    fclose(pFile);
  }

  while ( open_core_count <= 84 )
  {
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
              "%s:%d:%s: Open core %d for chain %d\n",
              "driver-btm-soc.c",
              6872,
              "balance_domain_voltage",
              open_core_count,
              chain);
          }

          fclose(pFile_0);
        }

        open_core_BM1391_pre_open(chain, open_core_count, 1u);
        set_reset_hashboard(chain, 1);
        sleep(3u);
        set_reset_hashboard(chain, 0);
        sleep(3u);
      }
    }

    open_core_count *= 2;
  }
}
