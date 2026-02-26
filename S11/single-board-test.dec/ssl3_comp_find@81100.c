_DWORD *__fastcall ssl3_comp_find(int a1, int a2)
{
  bool v2; // zf
  int v5; // r4
  int v6; // r0
  int v7; // r7
  _DWORD *result; // r0

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  if ( v2 )
  {
    return nullptr;
  }

  v5 = 0;
  v6 = sk_num(a1);
  v7 = v6;
  if ( v6 <= 0 )
  {
    return nullptr;
  }

  while ( 1 )
  {
    result = (_DWORD *)sk_value(a1, v5++);
    if ( *result == a2 )
    {
      break;
    }

    if ( v5 == v7 )
    {
      return nullptr;
    }
  }

  return result;
}
