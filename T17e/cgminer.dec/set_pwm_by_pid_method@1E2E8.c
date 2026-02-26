int set_pwm_by_pid_method()
{
  FILE *pFile_0; // [sp+2Ch] [bp-28h]
  FILE *pFile; // [sp+30h] [bp-24h]
  float delta_pwm; // [sp+34h] [bp-20h]
  int target_airout_pcb_temp; // [sp+40h] [bp-14h]
  int airout_pcb_temp; // [sp+44h] [bp-10h]
  int airin_pcb_temp; // [sp+48h] [bp-Ch]
  int pwm_percent; // [sp+4Ch] [bp-8h]

  pwm_percent = dev->fan_pwm;
  airin_pcb_temp = dev->temp_low1[0];
  airout_pcb_temp = dev->temp_top1[0];
  if ( airout_pcb_temp <= 67 )
  {
    target_airout_pcb_temp = get_target_airout_pcb_temp(airin_pcb_temp);
    delta_pwm = (float)((float)(airout_pcb_temp - target_airout_pcb_temp) * 1.0)
              - (float)((float)(last_airout_pcb_temp_11224 - target_airout_pcb_temp) * 0.5);
    if ( (int)delta_pwm < -1 || (int)delta_pwm > 1 )
    {
      pwm_percent = (int)((double)pwm_percent + delta_pwm + 0.5);
      if ( pwm_percent <= 19 )
      {
        pwm_percent = 20;
      }

      if ( pwm_percent > 100 )
      {
        pwm_percent = 100;
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_0 = fopen(temp_log, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: PWM change from %d to %d:  airin_pcb_temp=%d, airout_pcb_temp=%d, last_airout_pcb_temp=%d, target_"
            "airout_pcb_temp=%d, delta_pwm=%0.1f\n",
            "temperature.c",
            468,
            "set_pwm_by_pid_method",
            dev->fan_pwm,
            pwm_percent,
            airin_pcb_temp,
            airout_pcb_temp,
            last_airout_pcb_temp_11224,
            target_airout_pcb_temp,
            delta_pwm);
        }

        fclose(pFile_0);
      }

      set_pwm(pwm_percent);
    }

    else if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile = fopen(temp_log, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: PWM keep %d:  airin_pcb_temp=%d, airout_pcb_temp=%d, last_airout_pcb_temp=%d, target_airout_pcb_temp"
          "=%d, delta_pwm=%0.1f\n",
          "temperature.c",
          456,
          "set_pwm_by_pid_method",
          pwm_percent,
          airin_pcb_temp,
          airout_pcb_temp,
          last_airout_pcb_temp_11224,
          target_airout_pcb_temp,
          delta_pwm);
      }

      fclose(pFile);
    }

    dev->fan_pwm = pwm_percent;
    last_airout_pcb_temp_11224 = airout_pcb_temp;
    return pwm_percent;
  }
  else
  {
    set_pwm(100u);
    return 100;
  }
}
