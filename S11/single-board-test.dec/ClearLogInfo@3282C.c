FILE *ClearLogInfo()
{
  FILE *result; // r0
  FILE *stream; // [sp+4h] [bp+4h]
  FILE *streama; // [sp+4h] [bp+4h]

  stream = fopen("/tmp/search", "w");
  if ( stream )
  {
    fclose(stream);
  }

  streama = fopen("/tmp/freq", "w");
  if ( streama )
  {
    fclose(streama);
  }

  result = fopen("/tmp/lasttemp", "w");
  if ( result )
  {
    return (FILE *)fclose(result);
  }

  return result;
}
