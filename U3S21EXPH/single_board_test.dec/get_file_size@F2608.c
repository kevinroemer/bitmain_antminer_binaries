size_t __cdecl get_file_size(char *filename)
{
  stat statbuf; // [sp+8h] [bp+8h] BYREF

  if ( !filename )
  {
    return 0;
  }

  if ( _stat(filename, &statbuf) )
  {
    return 0;
  }

  return statbuf.st_size;
}
