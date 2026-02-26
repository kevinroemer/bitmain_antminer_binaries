void __cdecl set_pwm_by_temp(int temp)
{
  if ( !is_init_pid_parms )
  {
    init_pid_parms();
  }

  if ( temp <= 59 )
  {
    set_pwm_by_pid(temp);
  }
  else
  {
    set_pwm_in_high_temp(temp);
  }
}
