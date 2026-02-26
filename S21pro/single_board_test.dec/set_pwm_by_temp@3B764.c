void __cdecl set_pwm_by_temp(int temp)
{
  if ( !is_init_pid_parms )
  {
    init_pid_parms();
  }

  set_pwm_by_pid(temp);
}
