_BYTE *__fastcall first_sopt(unsigned int *a1)
{
  _BYTE *result; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v3 = 0;
  result = (_BYTE *)first_opt(a1, &v3);
  if ( !result )
  {
    return nullptr;
  }

  while ( *result == 45 )
  {
    result = (_BYTE *)next_opt((int)result, a1, &v3);
    if ( !result )
    {
      return nullptr;
    }
  }

  return result;
}
