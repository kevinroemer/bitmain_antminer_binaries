void asic_sweep_stat_start()
{
  FILE *pFile; // [sp+Ch] [bp+4h]

  asic_sweep_state = (uint8_t *)malloc(38400u);
  if ( asic_sweep_state )
  {
    memset(asic_sweep_state, 0, 38400u);
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: alloc memory failed", "freq_scan.c", 3500, "asic_sweep_stat_start");
    }

    fclose(pFile);
  }
}
