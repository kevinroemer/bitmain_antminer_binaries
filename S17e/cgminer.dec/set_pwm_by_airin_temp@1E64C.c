int __cdecl set_pwm_by_airin_temp(int air_in_lowest_temp)
{
  float v1; // s15
  float v2; // s15
  FILE *pFile; // [sp+18h] [bp-1Ch]
  int i; // [sp+24h] [bp-10h]
  const fan_speed_temp_args_t *pfan_speed_temp_arg; // [sp+28h] [bp-Ch]
  int pwm_percent; // [sp+2Ch] [bp-8h]

  pwm_percent = dev->fan_pwm;
  if ( opt_bitmain_economic_mode )
  {
    if ( is_S15() )
    {
      pfan_speed_temp_arg = fan_speed_temp_arg[0];
    }

    else if ( is_T15() )
    {
      pfan_speed_temp_arg = fan_speed_temp_arg[1];
    }
  }

  else if ( is_S15() )
  {
    pfan_speed_temp_arg = fan_speed_temp_arg[2];
  }

  else if ( is_T15() )
  {
    pfan_speed_temp_arg = fan_speed_temp_arg[3];
  }

  if ( air_in_lowest_temp > pfan_speed_temp_arg->temp )
  {
    for ( i = 0; i <= 4; ++i )
    {
      if ( pfan_speed_temp_arg[i + 1].temp == 100 )
      {
        v1 = (double)(pfan_speed_temp_arg[i].fan_speed - pfan_speed_temp_arg[i - 1].fan_speed)
           / (double)(pfan_speed_temp_arg[i].temp - pfan_speed_temp_arg[i - 1].temp);
        pwm_percent = (int)(float)((float)((float)(air_in_lowest_temp - pfan_speed_temp_arg[i].temp) * v1)
                                 + (float)pfan_speed_temp_arg[i].fan_speed);
        break;
      }

      if ( air_in_lowest_temp > pfan_speed_temp_arg[i].temp && air_in_lowest_temp <= pfan_speed_temp_arg[i + 1].temp )
      {
        v2 = (double)(pfan_speed_temp_arg[i + 1].fan_speed - pfan_speed_temp_arg[i].fan_speed)
           / (double)(pfan_speed_temp_arg[i + 1].temp - pfan_speed_temp_arg[i].temp);
        pwm_percent = (int)(float)((float)((float)(air_in_lowest_temp - pfan_speed_temp_arg[i].temp) * v2)
                                 + (float)pfan_speed_temp_arg[i].fan_speed);
        break;
      }
    }
  }
  else
  {
    pwm_percent = pfan_speed_temp_arg->fan_speed;
  }

  if ( pwm_percent <= 19 )
  {
    pwm_percent = 20;
  }

  if ( pwm_percent > 100 )
  {
    pwm_percent = 100;
  }

  dev->fan_pwm = pwm_percent;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(temp_log, 3u);
    pFile = fopen(temp_log, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: air_in_lowest_temp=%d, set fan speed=%d\n",
        "temperature.c",
        539,
        "set_pwm_by_airin_temp",
        air_in_lowest_temp,
        pwm_percent);
    }

    fclose(pFile);
  }

  set_pwm(pwm_percent);
  return pwm_percent;
}
