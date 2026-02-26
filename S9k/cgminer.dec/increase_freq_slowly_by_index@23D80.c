void __cdecl increase_freq_slowly_by_index(float init_freq, float low_freq, float high_freq)
{
  float v3; // s0
  float v4; // s1
  float v5; // s2
  FILE *pFile_1; // [sp+34h] [bp+14h]
  FILE *pFile_2; // [sp+38h] [bp+18h]
  FILE *pFile_0; // [sp+3Ch] [bp+1Ch]
  FILE *pFile; // [sp+40h] [bp+20h]
  float freq_tmp; // [sp+44h] [bp+24h]
  int steps; // [sp+48h] [bp+28h]
  int i; // [sp+4Ch] [bp+2Ch]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: \n init freq = %f, low_freq = %f, high_freq = %f\n",
        "driver-btm-soc.c",
        4804,
        "increase_freq_slowly_by_index",
        v3,
        v4,
        v5);
    }

    init_freq = COERCE_FLOAT(fclose(pFile));
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: \nstep1\n", "driver-btm-soc.c", 4806, "increase_freq_slowly_by_index");
    }

    init_freq = COERCE_FLOAT(fclose(pFile_0));
  }

  steps = (int)(float)((float)(v4 - v3) / freq_step);
  if ( v4 > (float)((float)((float)steps * freq_step) + v3) )
  {
    ++steps;
  }

  for ( i = 0; i < steps; ++i )
  {
    freq_tmp = v3 + (float)((float)(i + 1) * freq_step);
    if ( freq_tmp > v4 )
    {
      freq_tmp = v4;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: all chains increase frequency to %.2fM\n",
          "driver-btm-soc.c",
          4818,
          "increase_freq_slowly_by_index",
          freq_tmp);
      }

      init_freq = COERCE_FLOAT(fclose(pFile_1));
    }

    set_pll(init_freq);
    init_freq = COERCE_FLOAT(sleep(1u));
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(pFile_2, "%s:%d:%s: \nstep2\n", "driver-btm-soc.c", 4826, "increase_freq_slowly_by_index");
    }

    init_freq = COERCE_FLOAT(fclose(pFile_2));
  }

  set_pll_adjust(init_freq, low_freq);
}
