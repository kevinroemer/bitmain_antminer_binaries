char *__fastcall null_puts(int a1, char *s)
{
  char *result; // r0

  result = s;
  if ( s )
  {
    return (char *)j_strlen(s);
  }

  return result;
}
