void __cdecl dump_matrix_state(uint8_t *state)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  int j; // [sp+138h] [bp+138h]
  int i; // [sp+13Ch] [bp+13Ch]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ============matrix state==============\n\n", "dump_matrix_state");
  strcpy(tmp1, "============matrix state==============\n");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      printf("%4d ", state[j + i * g_rt.config->asics_in_domain]);
      snprintf(tmp1_11609, 256u, "%4d ", state[j + i * g_rt.config->asics_in_domain]);
      log_to_filex(tmp1_11609, tmp1);
      if ( g_rt.config->asics_in_domain - 1 == j )
      {
        putchar(10);
        strcpy(tmp1_11611, "\n");
        log_to_filex(tmp1_11611, tmp1);
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ============matrix state==============\n\n", "dump_matrix_state");
  strcpy(tmp1, "============matrix state==============\n");
  log_to_file(tmp1, time_stamp);
}
