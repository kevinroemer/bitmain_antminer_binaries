void __cdecl sw_normalize_matrix(float **matrix, int row, int column)
{
  float v3; // s0
  int v4; // r0
  float v5; // r1
  float v6; // s1
  char tmp42[256]; // [sp+20h] [bp+10h] BYREF
  int vol; // [sp+120h] [bp+110h]
  float totalfreq; // [sp+124h] [bp+114h]
  float total; // [sp+128h] [bp+118h]
  float max; // [sp+12Ch] [bp+11Ch]
  float min; // [sp+130h] [bp+120h]
  int i; // [sp+134h] [bp+124h]

  min = 0.0;
  max = 0.0;
  total = 0.0;
  totalfreq = 0.0;
  vol = g_rt.config->tests[0].voltage;
  get_freq_matrix_min(*matrix, column * row);
  min = v3;
  max = (float)(g_rt.sweep.bias + 1.0) * v3;
  sub_4B58C(tmp42, 256u, "min %f, max %f");
  v4 = sub_4B504(tmp42);
  for ( i = 0; column * row > i; ++i )
  {
    v6 = (*matrix)[i];
    LOBYTE(v4) = compare(*(float *)&v4, v5);
    if ( (unsigned __int8)v4 != 1 )
    {
      (*matrix)[i] = max;
    }
  }

  sub_4B504("normalized sweep result");
  dump_matrix_freq(*matrix, g_rt.config->domains, g_rt.config->asics_in_domain);
}
