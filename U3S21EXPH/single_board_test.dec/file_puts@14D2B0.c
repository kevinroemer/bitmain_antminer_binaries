const char *__fastcall file_puts(int a1, const char *a2)
{
  size_t v4; // r6
  const char *result; // r0

  v4 = sub_4B2A4(a2);
  if ( !*(_DWORD *)(a1 + 12) )
  {
    return nullptr;
  }

  result = a2;
  if ( a2 )
  {
    if ( sub_4B3FC(a2, v4, 1u, *(FILE **)(a1 + 32)) )
    {
      return (const char *)v4;
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
