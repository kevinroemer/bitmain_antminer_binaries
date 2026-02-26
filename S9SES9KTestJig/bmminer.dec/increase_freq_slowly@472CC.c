void __cdecl increase_freq_slowly(float init_freq, float final_freq, float freq_step)
{
  float v3; // s0
  float v4; // s1
  float v5; // s2
  char tmp42[2048]; // [sp+1Ch] [bp+14h] BYREF
  float freq_tmp; // [sp+81Ch] [bp+814h]
  int steps; // [sp+820h] [bp+818h]
  int i; // [sp+824h] [bp+81Ch]

  steps = (int)(float)((float)(v4 - v3) / v5);
  if ( (float)((float)((float)steps * v5) + v3) < v4 )
  {
    ++steps;
  }

  for ( i = 0; i < steps; ++i )
  {
    freq_tmp = (float)((float)(i + 1) * v5) + v3;
    if ( freq_tmp > v4 )
    {
      freq_tmp = v4;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "\n\nIncrease frequency to %.2fM\n", freq_tmp);
      applog(5, tmp42, 0);
    }

    set_freq_yf(init_freq);
    init_freq = COERCE_FLOAT(sleep(2u));
  }
}
