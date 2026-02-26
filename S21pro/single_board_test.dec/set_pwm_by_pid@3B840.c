void __cdecl set_pwm_by_pid(int temp)
{
  float v1; // s0
  float min_limit; // s15
  uint8_t max_limit; // r3
  int pwm_percent_set; // [sp+10Ch] [bp+10Ch]

  if ( pwm_percent_pid_11063 == -10000.0 )
  {
    pwm_percent_pid_11063 = (float)get_curr_pwm();
  }

  gPID.feedback = (float)temp;
  pid_calc(&gPID, (int)pwm_percent_pid_11063);
  pwm_percent_pid_11063 = v1 + pwm_percent_pid_11063;
  pwm_percent_set = (int)(pwm_percent_pid_11063 + 0.5);
  if ( get_curr_pwm() != pwm_percent_set )
  {
    if ( (float)pwm_percent_set >= gPID.min_limit )
    {
      min_limit = (float)pwm_percent_set;
    }
    else
    {
      min_limit = gPID.min_limit;
    }

    if ( min_limit <= gPID.max_limit )
    {
      if ( (float)pwm_percent_set >= gPID.min_limit )
      {
        max_limit = (unsigned int)(float)pwm_percent_set;
      }
      else
      {
        max_limit = (unsigned int)gPID.min_limit;
      }
    }
    else
    {
      max_limit = (unsigned int)gPID.max_limit;
    }

    set_fan_pwm(max_limit);
  }
}
