FILE *__fastcall saveTestID(int a1)
{
  FILE *result; // r0
  char s[32]; // [sp+Ch] [bp+Ch] BYREF
  FILE *stream; // [sp+2Ch] [bp+2Ch]

  result = fopen("/etc/config/testID", "wb");
  stream = result;
  if ( result )
  {
    memset(s, 0, sizeof(s));
    sprintf(s, "%d", a1);
    fwrite(s, 1u, 32u, stream);
    return (FILE *)fclose(stream);
  }

  return result;
}
