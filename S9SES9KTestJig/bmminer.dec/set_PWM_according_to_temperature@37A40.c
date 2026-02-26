void set_PWM_according_to_temperature()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  int temp_change; // [sp+C08h] [bp+C00h]
  int pwm_percent; // [sp+C0Ch] [bp+C04h]

  pwm_percent = dev->fan_pwm;
  temp_change = 0;
  if ( is218_Temp || chip_hasNoMiddle )
  {
    temp_highest = dev->temp_top1[0];
  }
  else
  {
    temp_highest = dev->temp_top1[0];
  }

  temp_change = temp_highest - last_temperature;
  if ( temp_highest <= 74 && temp_highest )
  {
    if ( temp_change > 1 || temp_change < -1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "set normal FAN speed...\n");
        applog(5, tmp42, 0);
      }

      pwm_percent = 2 * (temp_highest - 25);
      if ( pwm_percent <= 19 )
      {
        pwm_percent = 20;
      }

      if ( pwm_percent > 100 )
      {
        pwm_percent = 100;
      }

      dev->fan_pwm = pwm_percent;
      last_temperature = temp_highest;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "%s: Set PWM percent : %d\n", "set_PWM_according_to_temperature", pwm_percent);
        applog(5, tmp42, 0);
      }

      set_PWM(pwm_percent);
    }
  }
  else
  {
    set_PWM(100u);
    dev->fan_pwm = 100;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      strcpy(tmp42, "set full FAN speed...\n");
      applog(5, tmp42, 0);
    }
  }
}
