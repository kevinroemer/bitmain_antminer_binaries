FILE *clearTempLogFile()
{
  FILE *result; // r0

  result = fopen("/tmp/temp", "w");
  if ( result )
  {
    return (FILE *)j_fclose(result);
  }

  return result;
}
