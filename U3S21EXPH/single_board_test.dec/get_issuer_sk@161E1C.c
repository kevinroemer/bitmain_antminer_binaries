int __fastcall get_issuer_sk(int *a1, int a2, int a3)
{
  int v6; // r4
  _DWORD *v7; // r5
  int v8; // r7
  bool v9; // cc
  unsigned int v10; // r1
  int result; // r0

  v6 = 0;
  v7 = *(_DWORD **)(a2 + 24);
  do
  {
    v9 = v6 < sk_num((int)v7);
    v10 = v6++;
    if ( !v9 )
    {
      result = 0;
      *a1 = 0;
      return result;
    }

    v8 = sk_value(v7, v10);
  }
  while ( !(*(int (__fastcall **)(int, int, int))(a2 + 40))(a2, a3, v8) );

  *a1 = v8;
  result = v8;
  if ( v8 )
  {
    CRYPTO_add_lock((_DWORD *)(v8 + 16), 1, 3, (int)"x509_vfy.c", 544);
    return 1;
  }

  return result;
}
