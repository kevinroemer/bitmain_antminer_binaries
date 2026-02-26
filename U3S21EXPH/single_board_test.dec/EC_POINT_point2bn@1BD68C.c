int __fastcall EC_POINT_point2bn(int a1, _DWORD *a2, int a3, int a4)
{
  int v7; // r0
  int v8; // r6
  unsigned __int8 *v9; // r4
  int v10; // r5

  v7 = EC_POINT_point2oct(a1, a2);
  v8 = v7;
  if ( !v7 )
  {
    return 0;
  }

  v9 = CRYPTO_malloc(v7, (int)"ec_print.c", 71);
  if ( !v9 )
  {
    return 0;
  }

  v10 = EC_POINT_point2oct(a1, a2);
  if ( v10 )
  {
    v10 = BN_bin2bn(v9, v8, a4);
  }

  CRYPTO_free(v9);
  return v10;
}
