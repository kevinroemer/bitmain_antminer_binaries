_BYTE *__fastcall next_sopt(int a1, unsigned int *a2)
{
  _BYTE *result; // r0
  int v4; // [sp+4h] [bp-8h] BYREF

  v4 = 1;
  result = (_BYTE *)next_opt(a1, a2, &v4);
  if ( !result )
  {
    return nullptr;
  }

  while ( *result == 45 )
  {
    result = (_BYTE *)next_opt((int)result, a2, &v4);
    if ( !result )
    {
      return nullptr;
    }
  }

  return result;
}
