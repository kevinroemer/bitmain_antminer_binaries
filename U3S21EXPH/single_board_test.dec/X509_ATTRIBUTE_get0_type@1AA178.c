_DWORD *__fastcall X509_ATTRIBUTE_get0_type(int a1, signed int a2)
{
  int v3; // r3
  int v4; // r0
  int v5; // r0
  _DWORD *result; // r0
  signed int v7; // [sp+4h] [bp-4h]

  if ( !a1 )
  {
    return nullptr;
  }

  v3 = *(_DWORD *)(a1 + 4);
  v4 = *(_DWORD *)(a1 + 8);
  if ( v3 )
  {
    v5 = v4 != 0;
  }
  else
  {
    v7 = a2;
    v5 = sk_num(v4);
    a2 = v7;
  }

  if ( a2 >= v5 )
  {
    return nullptr;
  }

  result = *(_DWORD **)(a1 + 8);
  if ( !*(_DWORD *)(a1 + 4) )
  {
    return (_DWORD *)sk_value(result, a2);
  }

  return result;
}
