void __cdecl print_crt_time_to_file(const char *file, unsigned int level)
{
  char buffer[28]; // [sp+8h] [bp+8h] BYREF
  time_t timer; // [sp+24h] [bp+24h] BYREF
  FILE *pFile; // [sp+28h] [bp+28h]
  tm *tm_info; // [sp+2Ch] [bp+2Ch]

  time(&timer);
  tm_info = localtime(&timer);
  strftime(buffer, 26u, "%Y-%m-%d %H:%M:%S", tm_info);
  if ( level < log_level )
  {
    pFile = fopen(file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s ", buffer);
    }

    fclose(pFile);
  }
}
