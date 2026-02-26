FILE *__fastcall writeLogFile(const char *a1)
{
  FILE *result; // r0
  FILE *v3; // r4
  size_t v4; // r0

  result = fopen("/tmp/temp", "a+");
  if ( result )
  {
    v3 = result;
    v4 = strlen(a1);
    fwrite(a1, 1u, v4, v3);
    return (FILE *)j_fclose(v3);
  }

  return result;
}
