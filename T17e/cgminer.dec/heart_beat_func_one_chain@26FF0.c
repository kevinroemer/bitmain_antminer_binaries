void *__cdecl __noreturn heart_beat_func_one_chain(void *arg)
{
  pthread_t v1; // r0
  FILE *pFile; // [sp+10h] [bp-Ch]

  v1 = pthread_self();
  pthread_detach(v1);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: for chain %d\n", "driver-btm-soc.c", 3208, "heart_beat_func_one_chain", arg);
    }

    fclose(pFile);
  }

  while ( 1 )
  {
    pic_set_heart_beat((uint8_t)arg);
    sleep(10u);
  }
}
