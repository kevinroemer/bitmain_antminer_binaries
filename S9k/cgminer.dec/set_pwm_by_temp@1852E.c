void set_pwm_by_temp()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile_1; // [sp+14h] [bp+Ch]

  if ( (*((_BYTE *)&config_parameter + 4) & 2) != 0 )
  {
    if ( config_parameter.fan_pwm_percent <= 100u )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile = fopen(temp_log, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Set fixed fan speed=%d\n",
            "temperature.c",
            1087,
            "set_pwm_by_temp",
            config_parameter.fan_pwm_percent);
        }

        fclose(pFile);
      }

      set_PWM(config_parameter.fan_pwm_percent);
      return;
    }

    if ( read_temp_error )
    {
      set_PWM(100u);
      dev->fan_pwm = 100;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_0 = fopen(temp_log, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: Set fixed full fan speed\n", "temperature.c", 1098, "set_pwm_by_temp");
        }

        fclose(pFile_0);
      }

      return;
    }

LABEL_x71C:
    set_PWM_according_to_temperature(last_testpatten_highest_pcb_temp);
    return;
  }

  if ( !read_temp_error )
  {
    goto LABEL_x71C;
  }

  set_PWM(100u);
  dev->fan_pwm = 100;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(temp_log, 3u);
    pFile_1 = fopen(temp_log, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: Set fixed full fan speed\n", "temperature.c", 1111, "set_pwm_by_temp");
    }

    fclose(pFile_1);
  }
}
