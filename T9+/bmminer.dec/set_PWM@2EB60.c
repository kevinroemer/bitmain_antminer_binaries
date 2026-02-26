void __fastcall set_PWM(unsigned __int8 pwm_percent)
{
  all_parameters *v1; // r2
  unsigned int v2; // r0

  if ( (int)pwm_percent >= 100 )
  {
    *(_DWORD *)&pwm_percent = 100;
  }

  v1 = dev;
  dev->pwm_percent = pwm_percent;
  v2 = ((-50 * pwm_percent + 5000) / 100) | ((int)pwm_percent >> 1 << 16);
  v1->pwm_value = v2;
  set_fan_control(v2);
}
