int __cdecl sw_flush(float **matrix)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  size_t stacksize; // [sp+13Ch] [bp+13Ch] BYREF
  pthread_attr_t attr; // [sp+140h] [bp+140h] BYREF
  int ret; // [sp+164h] [bp+164h]

  ret = pthread_attr_init(&attr);
  if ( ret )
  {
    fwrite("Error: pthread_attr_init\n", 1u, 25u, (FILE *)stderr);
  }

  ret = pthread_attr_getstacksize(&attr, &stacksize);
  if ( ret )
  {
    fwrite("Error: pthread_attr_getstacksize\n", 1u, 33u, (FILE *)stderr);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : =====stack size: %u\n\n", "sw_flush", stacksize);
  snprintf(tmp1, 256u, "=====stack size: %u\n", stacksize);
  log_to_file(tmp1, time_stamp);
  show_sweep_summary(*matrix);
  sw_nomalize_matrix(matrix, g_rt.config->domains, g_rt.config->asics_in_domain);
  return flush_eeprom_data(*matrix, g_rt.config->chain);
}
