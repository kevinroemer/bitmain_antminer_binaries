void __cdecl dump_matrix_state(uint8_t *state)
{
  int v1; // r3
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  int temp_j; // [sp+13Ch] [bp+13Ch]
  int j; // [sp+140h] [bp+140h]
  int i; // [sp+144h] [bp+144h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ============matrix state==============\n\n", "dump_matrix_state");
  strcpy(tmp1, "============matrix state==============\n");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      if ( (i & 1) != 0 )
      {
        v1 = g_rt.config->asics_in_domain - 1 - j;
      }
      else
      {
        v1 = j;
      }

      temp_j = v1;
      printf("%4d ", state[v1 + i * g_rt.config->asics_in_domain]);
      snprintf(tmp1_11797, 256u, "%4d ", state[temp_j + i * g_rt.config->asics_in_domain]);
      log_to_filex(tmp1_11797, tmp1);
      if ( g_rt.config->asics_in_domain - 1 == j )
      {
        putchar(10);
        strcpy(tmp1_11799, "\n");
        log_to_filex(tmp1_11799, tmp1);
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ============matrix state==============\n\n", "dump_matrix_state");
  strcpy(tmp1, "============matrix state==============\n");
  log_to_file(tmp1, time_stamp);
}
