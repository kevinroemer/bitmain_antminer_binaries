int isTempTooLow()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int i; // [sp+C0Ch] [bp+C04h]

  for ( i = 0; ; ++i )
  {
    if ( i > 15 )
    {
      return 0;
    }

    if ( dev->chain_exist[i] != 1 || chain_temp_toolow[i] || dev->chain_asic_temp[i][1][0] <= 0 )
    {
      continue;
    }

    if ( lowest_testOK_temp[i] > 0 )
    {
      break;
    }

    if ( dev->chain_asic_temp[i][1][0] <= 79 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Detect temp too low: Chain[%d] curtemp=%d\n", i, dev->chain_asic_temp[i][1][0]);
        applog(5, tmp42, 0);
      }

      return 1;
    }

LABEL_x7A0:
    ;
  }

  if ( dev->chain_asic_temp[i][1][0] >= lowest_testOK_temp[i] )
  {
    goto LABEL_x7A0;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "Detect temp too low: Chain[%d] lowest_testOK_temp=%d curtemp=%d\n",
      i,
      lowest_testOK_temp[i],
      dev->chain_asic_temp[i][1][0]);
    applog(5, tmp42, 0);
  }

  return 1;
}
