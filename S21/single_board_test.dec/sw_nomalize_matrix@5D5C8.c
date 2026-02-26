void __cdecl sw_nomalize_matrix(float **matrix, int row, int column)
{
  float v3; // s0
  float v4; // r0
  float v5; // r1
  float v6; // s1
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[256]; // [sp+54h] [bp+44h] BYREF
  float test[110]; // [sp+154h] [bp+144h] BYREF
  int vol; // [sp+30Ch] [bp+2FCh]
  float totalfreq; // [sp+310h] [bp+300h]
  float total; // [sp+314h] [bp+304h]
  float max; // [sp+318h] [bp+308h]
  float min; // [sp+31Ch] [bp+30Ch]
  int i_0; // [sp+320h] [bp+310h]
  int i; // [sp+324h] [bp+314h]

  min = 0.0;
  max = 0.0;
  total = 0.0;
  totalfreq = 0.0;
  vol = g_rt.config->tests[0].voltage;
  memcpy(test, &unk_1F8084, sizeof(test));
  get_freq_matrix_min(*matrix, column * row);
  min = v3;
  max = (float)(g_rt.sweep.bias + 1.0) * v3;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : min %f, max %f\n", "sw_nomalize_matrix", min, max);
  snprintf(tmp1, 256u, "min %f, max %f", min, max);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; column * row > i; ++i )
  {
    v6 = (*matrix)[i];
    LOBYTE(v4) = compare(v4, v5);
    if ( LOBYTE(v4) != 1 )
    {
      (*matrix)[i] = max;
    }
  }

  for ( i_0 = 0; column * row > i_0; ++i_0 )
  {
    (*matrix)[i_0] = (*matrix)[i_0] - (float)g_rt.config->freq_flex;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : fix freq by freq_flex,flex:%d\n", "sw_nomalize_matrix", g_rt.config->freq_flex);
  snprintf(tmp1, 256u, "fix freq by freq_flex,flex:%d", g_rt.config->freq_flex);
  log_to_file(tmp1, time_stamp);
  dump_matrix_freq(*matrix, g_rt.config->domains, g_rt.config->asics_in_domain);
}
