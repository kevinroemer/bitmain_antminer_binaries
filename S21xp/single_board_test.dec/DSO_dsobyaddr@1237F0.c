_DWORD *__fastcall DSO_dsobyaddr(int a1, int a2)
{
  int v4; // r0
  int v5; // r4
  int v6; // r5
  _DWORD *v7; // r4

  v4 = DSO_pathbyaddr(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    return nullptr;
  }

  v6 = CRYPTO_malloc(v4, "crypto/dso/dso_lib.c", 331);
  if ( v6 && v5 == DSO_pathbyaddr(a1) )
  {
    v7 = DSO_load(nullptr, v6, 0, a2);
  }
  else
  {
    v7 = nullptr;
  }

  CRYPTO_free(v6, "crypto/dso/dso_lib.c", 336);
  return v7;
}
