float __cdecl pid_calc(PID *pid, int pwm_percent_pid_current)
{
  float result; // r0
  float out; // [sp+14h] [bp+14h]
  float outa; // [sp+14h] [bp+14h]
  float outb; // [sp+14h] [bp+14h]

  pid->e_0 = pid->target - pid->feedback;
  if ( !flag_11074 )
  {
    pid->e_1 = pid->e_0;
    pid->e_2 = pid->e_0;
    flag_11074 = 1;
  }

  out = (float)((float)(pid->Kp * (float)(pid->e_0 - pid->e_1)) + (float)(pid->Ki * pid->e_0))
      + (float)(pid->Kd * (float)((float)(pid->e_0 - (float)(pid->e_1 + pid->e_1)) + pid->e_2));
  if ( (float)((float)pwm_percent_pid_current + out) <= pid->max_limit )
  {
    if ( (float)((float)pwm_percent_pid_current + out) < pid->min_limit )
    {
      outb = pid->min_limit - (float)pwm_percent_pid_current;
    }
  }
  else
  {
    outa = pid->max_limit - (float)pwm_percent_pid_current;
  }

  pid->e_2 = pid->e_1;
  pid->e_1 = pid->e_0;
  ++counter_11075;
  LODWORD(result) = pid;
  return result;
}
