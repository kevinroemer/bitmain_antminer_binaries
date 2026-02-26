int __fastcall pkey_cb(int a1, int a2)
{
  _DWORD *v3; // r3
  int v4; // r3

  if ( a1 != 2 )
  {
    return 1;
  }

  v3 = *(_DWORD **)(*(_DWORD *)a2 + 12);
  if ( !v3 )
  {
    return 1;
  }

  if ( *v3 != 4 )
  {
    return 1;
  }

  v4 = v3[1];
  if ( !v4 )
  {
    return 1;
  }

  OPENSSL_cleanse(*(unsigned __int8 **)(v4 + 8), *(_DWORD *)v4);
  return 1;
}
