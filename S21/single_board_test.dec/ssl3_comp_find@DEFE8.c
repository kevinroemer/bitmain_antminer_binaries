_DWORD *__fastcall ssl3_comp_find(int a1, int a2, int a3)
{
  bool v3; // zf
  int v4; // r4
  int v7; // r7
  _DWORD *result; // r0

  v3 = a1 == 0;
  if ( a1 )
  {
    v3 = a2 == 0;
  }

  v4 = v3;
  if ( v3 )
  {
    return nullptr;
  }

  v7 = OPENSSL_sk_num(a1, a2, a3);
  if ( v7 <= 0 )
  {
    return nullptr;
  }

  while ( 1 )
  {
    result = (_DWORD *)OPENSSL_sk_value(a1, v4++);
    if ( a2 == *result )
    {
      break;
    }

    if ( v4 == v7 )
    {
      return nullptr;
    }
  }

  return result;
}
