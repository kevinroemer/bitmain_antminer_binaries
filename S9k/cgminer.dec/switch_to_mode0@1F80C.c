void switch_to_mode0()
{
  int reopen_pwm; // r0
  FILE *pFile; // [sp+8h] [bp+0h]
  int chain; // [sp+Ch] [bp+4h]

  g_pulse_mode = 0;
  for ( chain = 0; chain < dev->chain_num; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: \n\nswitch chain %d\n", "driver-btm-soc.c", 3267, "switch_to_mode0", chain);
        }

        fclose(pFile);
      }

      reopen_pwm = get_reopen_pwm();
      re_open_core_by_chain(reopen_pwm, chain, 0);
      sleep(60u);
    }
  }
}
