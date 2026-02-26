void __cdecl set_pwm_in_high_temp(int temp)
{
  gPID.feedback = (float)temp;
  pid_calc(&gPID, 100);
  set_fan_pwm(100u);
}
