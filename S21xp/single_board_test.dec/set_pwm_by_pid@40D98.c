void __cdecl set_pwm_by_pid(int temp)
{
  float v1; // s0
  float min_limit; // s15
  uint8_t max_limit; // r3
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+3Ch] BYREF
  int pwm_percent_set; // [sp+14Ch] [bp+13Ch]

  pwm_percent_set = 100;
  if ( pwm_percent_pid_11012 == -10000.0 )
  {
    pwm_percent_pid_11012 = (float)get_curr_pwm();
  }

  gPID.feedback = (float)temp;
  pid_calc(&gPID, (int)pwm_percent_pid_11012);
  pwm_percent_pid_11012 = v1 + pwm_percent_pid_11012;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : feedback: %f, input: %f\n\n", "set_pwm_by_pid", gPID.feedback, pwm_percent_pid_11012);
  snprintf(tmp1, 256u, "feedback: %f, input: %f\n", gPID.feedback, pwm_percent_pid_11012);
  log_to_file(tmp1, time_stamp);
  pwm_percent_set = (int)(pwm_percent_pid_11012 + 0.5);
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
