float __cdecl get_matrix_freq_avg(float *matrix)
{
  float result; // r0
  int j; // [sp+Ch] [bp+Ch]
  int i; // [sp+10h] [bp+10h]
  float avg; // [sp+14h] [bp+14h]
  float avga; // [sp+14h] [bp+14h]

  avg = 0.0;
  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      avg = avg + matrix[j + i * g_rt.config->asics_in_domain];
    }
  }

  avga = avg / (float)(g_rt.config->asics_in_domain * g_rt.config->domains);
  LODWORD(result) = matrix;
  return result;
}
