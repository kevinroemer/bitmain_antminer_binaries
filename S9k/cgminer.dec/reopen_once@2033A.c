void reopen_once()
{
  int reopen_pwm; // r0
  FILE *pFile; // [sp+8h] [bp+0h]
  int chain; // [sp+Ch] [bp+4h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: in normal environment temperature, start reopen for hash rate loss",
        "driver-btm-soc.c",
        3448,
        "reopen_once");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      reopen_pwm = get_reopen_pwm();
      re_open_core_by_chain(reopen_pwm, chain, 0);
      sleep(30u);
      reCalculateAVG();
      recalc_hashrate();
    }
  }
}
