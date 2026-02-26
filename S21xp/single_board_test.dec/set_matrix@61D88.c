void __cdecl set_matrix(float nextfreq, float **matrix, uint8_t **state)
{
  float v3; // s0
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[256]; // [sp+54h] [bp+44h] BYREF
  int i; // [sp+154h] [bp+144h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : set freq[%4.2f] to matrix\n", "set_matrix", v3);
  snprintf(tmp1, 256u, "set freq[%4.2f] to matrix", v3);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    if ( *((_BYTE *)*matrix + i) == 1 )
    {
      *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) = *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) + 6.25;
    }

    else if ( !*((_BYTE *)*matrix + i) && *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) >= 460.0 )
    {
      *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) = *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) - 6.25;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : bad asic idx %d, reset[%4.2f] to last[%4.2f]\n\n",
        "set_matrix",
        i,
        *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) + 6.25,
        *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)));
      snprintf(
        tmp1,
        256u,
        "bad asic idx %d, reset[%4.2f] to last[%4.2f]\n",
        i,
        *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)) + 6.25,
        *(float *)(4 * i + *(_DWORD *)LODWORD(nextfreq)));
      log_to_file(tmp1, time_stamp);
    }
  }

  display_PCBA_result(*(void **)LODWORD(nextfreq), g_rt.config->domains, g_rt.config->asics_in_domain, 1);
}
