void __cdecl set_fan_pwm(uint8_t pwm_percent)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  int32_t temp_pwm_percent; // [sp+138h] [bp+138h]
  uint16_t pwm_low_value; // [sp+13Ch] [bp+13Ch]
  uint16_t pwm_high_value; // [sp+13Eh] [bp+13Eh]

  pwm_high_value = 0;
  pwm_low_value = 0;
  temp_pwm_percent = 0;
  if ( !pwm_ctx_11176 )
  {
    pwm_ctx_11176 = pwm_init(PWM_CTRL_FAN, 100000u);
  }

  if ( pwm_ctx_11176 >= 0 && pwm_percent != last_pwm )
  {
    temp_pwm_percent = pwm_percent;
    pwm_set(pwm_ctx_11176, pwm_percent);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Set PWM success , current pwm is : %d\n", "set_fan_pwm", temp_pwm_percent);
    snprintf(tmp1, 256u, "Set PWM success , current pwm is : %d", temp_pwm_percent);
    log_to_file(tmp1, time_stamp);
    last_pwm = temp_pwm_percent;
  }
}
