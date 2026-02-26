void showAllBadRTInfo()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  int j; // [sp+C08h] [bp+C00h]
  int i; // [sp+C0Ch] [bp+C04h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Check Chain[J%d] ASIC RT error: (asic index start from 1-%d)\n", i + 1, 108);
        applog(5, tmp42, 0);
      }

      for ( j = 0; j <= 107; ++j )
      {
        if ( chain_asic_RT[i][j] > 100.0 && (use_syslog || opt_log_output || opt_log_level > 4) )
        {
          snprintf(tmp42, 2048u, "Asic[%02d]=%f\n", j + 1, chain_asic_RT[i][j]);
          applog(5, tmp42, 0);
        }
      }
    }
  }
}
