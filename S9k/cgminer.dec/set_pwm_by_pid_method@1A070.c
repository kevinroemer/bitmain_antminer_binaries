int set_pwm_by_pid_method()
{
  int v0; // r3
  FILE *pFile; // [sp+24h] [bp+4h]
  FILE *pFile_1; // [sp+28h] [bp+8h]
  FILE *pFile_0; // [sp+2Ch] [bp+Ch]
  int max_pwm_chip_temp; // [sp+30h] [bp+10h]
  int pwm_change; // [sp+34h] [bp+14h]
  int target_chip_temp; // [sp+40h] [bp+20h]
  int entrance_pcb_temp; // [sp+44h] [bp+24h]
  int current_chip_temp; // [sp+48h] [bp+28h]
  int pwm_percent; // [sp+4Ch] [bp+2Ch]
  int pwm_percenta; // [sp+4Ch] [bp+2Ch]

  pwm_percent = dev->fan_pwm;
  if ( is_special_mode() )
  {
    v0 = 95;
  }
  else
  {
    v0 = 90;
  }

  max_pwm_chip_temp = v0;
  entrance_pcb_temp = dev->temp_low1[0];
  current_chip_temp = dev->temp_top1[1];
  if ( !last_chip_temp_12052 )
  {
    last_chip_temp_12052 = dev->temp_top1[1];
  }

  if ( current_chip_temp > v0 )
  {
    pwm_percenta = 100;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile = fopen(temp_log, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: chip temp %d exceeds %d will set max pwm\n",
          "temperature.c",
          1799,
          "set_pwm_by_pid_method",
          current_chip_temp,
          max_pwm_chip_temp);
      }

      fclose(pFile);
    }

LABEL_x322:
    set_PWM(pwm_percenta);
    dev->fan_pwm = pwm_percenta;
    last_chip_temp_12052 = current_chip_temp;
    return pwm_percenta;
  }

  target_chip_temp = get_target_chip_temp(entrance_pcb_temp);
  pwm_change = (int)(float)((float)((float)(current_chip_temp - target_chip_temp) * 4.0)
                          - (float)((float)(last_chip_temp_12052 - target_chip_temp) * 2.0));
  if ( pwm_change < -1 || pwm_change > 1 )
  {
    pwm_percenta = pwm_change + pwm_percent;
    if ( pwm_percenta <= 4 )
    {
      pwm_percenta = 5;
    }

    if ( pwm_percenta > 100 )
    {
      pwm_percenta = 100;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile_1 = fopen(temp_log, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: PWM change from %d to %d: last_temp=%d, current_temp=%d, entrance_pcb_temp=%d, target_temp=%d, pwm_change=%d\n",
          "temperature.c",
          1821,
          "set_pwm_by_pid_method",
          dev->fan_pwm,
          pwm_percenta,
          last_chip_temp_12052,
          current_chip_temp,
          entrance_pcb_temp,
          target_chip_temp,
          pwm_change);
      }

      fclose(pFile_1);
    }

    goto LABEL_x322;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(temp_log, 3u);
    pFile_0 = fopen(temp_log, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: PWM keep %d: last_temp=%d, current_temp=%d, entrance_pcb_temp=%d, target_temp=%d, pwm_change=%d\n",
        "temperature.c",
        1809,
        "set_pwm_by_pid_method",
        pwm_percent,
        last_chip_temp_12052,
        current_chip_temp,
        entrance_pcb_temp,
        target_chip_temp,
        pwm_change);
    }

    fclose(pFile_0);
  }

  return pwm_percent;
}
