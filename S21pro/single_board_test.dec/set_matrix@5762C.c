void __cdecl set_matrix(float nextfreq, float **matrix, uint8_t **state)
{
  float v3; // s0
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+44h] BYREF
  int i; // [sp+14Ch] [bp+144h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : set freq[%4.2f] to matrix\n", "set_matrix", v3);
  snprintf(tmp1, 256u, "set freq[%4.2f] to matrix", v3);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    if ( *((_BYTE *)*matrix + i) == 1 )
    {
      *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) = v3;
    }
  }

  dump_matrix_freq(*(float **)LODWORD(nextfreq), g_rt.config->domains, g_rt.config->asics_in_domain);
}
