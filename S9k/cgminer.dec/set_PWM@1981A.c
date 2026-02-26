void __cdecl set_PWM(unsigned __int8 pwm_percent)
{
  FILE *pFile; // [sp+14h] [bp+Ch]
  int temp_pwm_percent; // [sp+1Ch] [bp+14h]

  temp_pwm_percent = pwm_percent;
  if ( pwm_percent <= 4u )
  {
    temp_pwm_percent = 5;
  }

  if ( temp_pwm_percent > 100 )
  {
    temp_pwm_percent = 100;
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: fan pwm = %d\n", "temperature.c", 1462, "set_PWM", temp_pwm_percent);
    }

    fclose(pFile);
  }

  dev->pwm_value = ((unsigned __int16)((__int16)(50 * temp_pwm_percent) / 100) << 16)
                 | (unsigned __int16)((__int16)(50 * (100 - temp_pwm_percent)) / 100);
  dev->pwm_percent = temp_pwm_percent;
  set_fan_control(dev->pwm_value);
  dev->fan_pwm = dev->pwm_percent;
}
