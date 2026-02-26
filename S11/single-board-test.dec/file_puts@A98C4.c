char *__fastcall file_puts(int a1, char *s)
{
  size_t v4; // r6
  char *result; // r0

  v4 = strlen(s);
  if ( !*(_DWORD *)(a1 + 12) )
  {
    return nullptr;
  }

  result = s;
  if ( s )
  {
    if ( fwrite(s, v4, 1u, *(FILE **)(a1 + 32)) )
    {
      return (char *)v4;
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
