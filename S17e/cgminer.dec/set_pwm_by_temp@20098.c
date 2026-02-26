void set_pwm_by_temp()
{
  FILE *pFile; // [sp+Ch] [bp-18h]
  FILE *pFile_3; // [sp+10h] [bp-14h]
  FILE *pFile_0; // [sp+14h] [bp-10h]
  FILE *pFile_2; // [sp+18h] [bp-Ch]
  FILE *pFile_1; // [sp+1Ch] [bp-8h]

  if ( is_hashboard_dead() )
  {
    if ( log_level > 1 )
    {
      print_crt_time_to_file(temp_log, 1u);
      pFile = fopen(temp_log, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: error: no need to set_pwm_by_temp for reason: %d\n",
          "temperature.c",
          809,
          "set_pwm_by_temp",
          status_value);
      }

      fclose(pFile);
    }
  }
  else
  {
    if ( is_full_speed_fan() )
    {
      set_pwm(100u);
      dev->fan_pwm = 100;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_0 = fopen(temp_log, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s:  Air out temprature is too high, set fixed full fan speed\n",
            "temperature.c",
            818,
            "set_pwm_by_temp");
        }

        fclose(pFile_0);
      }
    }

    else if ( (*((_BYTE *)&config_parameter + 4) & 2) != 0 && config_parameter.fan_pwm_percent <= 100u )
    {
      set_pwm(config_parameter.fan_pwm_percent);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_1 = fopen(temp_log, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: fan_etf: Set fixed fan speed=%d\n",
            "temperature.c",
            825,
            "set_pwm_by_temp",
            config_parameter.fan_pwm_percent);
        }

        fclose(pFile_1);
      }
    }

    else if ( is_S15() )
    {
      set_pwm_by_airin_temp(dev->temp_low1[0]);
    }

    else if ( is_T15() )
    {
      set_pwm_by_pid_method();
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: Miner type is ERROR! PWM running in full speed! \n",
            "temperature.c",
            835,
            "set_pwm_by_temp");
        }

        fclose(pFile_2);
      }

      set_pwm(100u);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_3 = fopen(temp_log, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%s:%d:%s: FAN PWM: %d\n", "temperature.c", 841, "set_pwm_by_temp", dev->fan_pwm);
      }

      fclose(pFile_3);
    }
  }
}
