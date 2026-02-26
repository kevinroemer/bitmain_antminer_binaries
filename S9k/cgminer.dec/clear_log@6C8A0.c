void __cdecl clear_log(char *file)
{
  FILE *fd; // [sp+Ch] [bp+Ch]

  fd = fopen(file, "w");
  if ( fd )
  {
    fclose(fd);
  }
}
