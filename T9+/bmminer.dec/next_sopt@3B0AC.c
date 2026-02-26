const char *__fastcall next_sopt(const char *p, unsigned int *i)
{
  const char *result; // r0
  unsigned int v4; // [sp+4h] [bp-8h] BYREF

  v4 = 1;
  result = next_opt(p, i, &v4);
  if ( !result )
  {
    return nullptr;
  }

  while ( *result == 45 )
  {
    result = next_opt(result, i, &v4);
    if ( !result )
    {
      return nullptr;
    }
  }

  return result;
}
