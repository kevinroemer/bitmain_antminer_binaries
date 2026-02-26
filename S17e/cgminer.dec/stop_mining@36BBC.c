void __cdecl __noreturn stop_mining(const char *str)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  if ( log_level > 1 )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: fetal error: stop ming: %s\n", "power.c", 108, "stop_mining", str);
    }

    fclose(pFile);
  }

  while ( 1 )
  {
    sleep(1u);
  }
}
