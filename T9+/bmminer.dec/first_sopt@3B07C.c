const char *__fastcall first_sopt(unsigned int *i)
{
  const char *result; // r0
  unsigned int v3; // [sp+4h] [bp-8h] BYREF

  v3 = 0;
  result = first_opt(i, &v3);
  if ( !result )
  {
    return nullptr;
  }

  while ( *result == 45 )
  {
    result = next_opt(result, i, &v3);
    if ( !result )
    {
      return nullptr;
    }
  }

  return result;
}
