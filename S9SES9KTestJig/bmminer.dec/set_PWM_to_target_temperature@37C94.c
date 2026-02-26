void set_PWM_to_target_temperature()
{
  int v0; // r3
  int v1; // r3
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int pwm_percent; // [sp+80Ch] [bp+804h]
  int max_chip_temp; // [sp+810h] [bp+808h]
  int temp_diff; // [sp+814h] [bp+80Ch]

  temp_diff = 0;
  max_chip_temp = dev->temp_top1[1];
  if ( target_temp < max_chip_temp )
  {
    v0 = max_chip_temp - target_temp;
  }
  else
  {
    v0 = target_temp - max_chip_temp;
  }

  temp_diff = v0;
  if ( v0 > 2 )
  {
    if ( max_chip_temp >= target_temp )
    {
      v1 = dev->pwm_percent + 2;
    }
    else
    {
      v1 = dev->pwm_percent - 2;
    }

    pwm_percent = v1;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(
        tmp42,
        2048u,
        "target temp: %d,  current temp: %d, current pwm: %d\n",
        target_temp,
        max_chip_temp,
        dev->pwm_percent);
      applog(5, tmp42, 0);
    }

    set_PWM(pwm_percent);
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "pwm_percent: %d\n", pwm_percent);
      applog(5, tmp42, 0);
    }

    sleep(2u);
  }
}
