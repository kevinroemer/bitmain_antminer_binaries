void __cdecl increase_freq_slowly(float init_freq, float final_freq, float freq_step, uint8_t chain)
{
  float v4; // s0
  float v5; // s1
  float v6; // s2
  uint8_t chaina; // [sp+13h] [bp+3h]
  FILE *pFile; // [sp+20h] [bp+10h]
  float freq_tmp; // [sp+24h] [bp+14h]
  int steps; // [sp+28h] [bp+18h]
  int i; // [sp+2Ch] [bp+1Ch]

  chaina = LOBYTE(init_freq);
  steps = (int)(float)((float)(v5 - v4) / v6);
  if ( v5 > (float)((float)((float)steps * v6) + v4) )
  {
    ++steps;
  }

  for ( i = 0; i < steps; ++i )
  {
    freq_tmp = v4 + (float)((float)(i + 1) * v6);
    if ( freq_tmp > v5 )
    {
      freq_tmp = v5;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: \n\nIncrease frequency to %.2fM\n",
          "driver-btm-soc.c",
          4786,
          "increase_freq_slowly",
          freq_tmp);
      }

      init_freq = COERCE_FLOAT(fclose(pFile));
    }

    if ( chaina == All_Chain )
    {
      set_pll(init_freq);
    }
    else
    {
      change_high_pll_test(chaina, 0.0, chaina);
    }

    init_freq = COERCE_FLOAT(sleep(1u));
  }
}
