void setChainTempTooLowFlag()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int i; // [sp+C0Ch] [bp+C04h]

  for ( i = 0; i <= 15; ++i )
  {
    chain_temp_toolow[i] = 0;
    if ( dev->chain_exist[i] == 1 && dev->chain_asic_maxtemp[i][0] > 0 )
    {
      if ( lowest_testOK_temp[i] > 0 )
      {
        if ( dev->chain_asic_maxtemp[i][0] < lowest_testOK_temp[i] )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "Detect Chain[%d] temp too low, will ignore: temp=%d < %d\n",
              i,
              dev->chain_asic_maxtemp[i][0],
              lowest_testOK_temp[i]);
            applog(5, tmp42, 0);
          }

          chain_temp_toolow[i] = 1;
        }
      }

      else if ( dev->chain_asic_maxtemp[i][0] <= 79 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            tmp42,
            2048u,
            "Detect Chain[%d] temp too low, will ignore: temp=%d\n",
            i,
            dev->chain_asic_maxtemp[i][0]);
          applog(5, tmp42, 0);
        }

        chain_temp_toolow[i] = 1;
      }
    }
  }

  CheckChainTempTooLowFlag();
}
