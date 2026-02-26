void __cdecl matrix_add(float *matrix, float add)
{
  float v2; // s0
  int j; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      matrix[j + i * g_rt.config->asics_in_domain] = matrix[j + i * g_rt.config->asics_in_domain] + v2;
    }
  }
}
