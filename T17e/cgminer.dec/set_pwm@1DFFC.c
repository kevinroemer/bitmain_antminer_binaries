void __cdecl set_pwm(unsigned __int8 pwm_percent)
{
  int temp_pwm_percent; // [sp+Ch] [bp-8h]

  temp_pwm_percent = pwm_percent;
  if ( pwm_percent <= 19u )
  {
    temp_pwm_percent = 20;
  }

  if ( temp_pwm_percent > 100 )
  {
    LOWORD(temp_pwm_percent) = 100;
  }

  dev->pwm_value = ((unsigned __int16)((__int16)(50 * temp_pwm_percent) / 100) << 16)
                 | (unsigned __int16)((__int16)(50 * (100 - temp_pwm_percent)) / 100);
  dev->pwm_percent = temp_pwm_percent;
  set_fan_control(dev->pwm_value);
}
