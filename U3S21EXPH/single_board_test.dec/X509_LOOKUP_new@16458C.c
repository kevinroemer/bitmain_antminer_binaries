_DWORD *__fastcall X509_LOOKUP_new(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int (*v4)(void); // r2
  void *v6; // r0

  v2 = CRYPTO_malloc(20, (int)"x509_lu.c", 69);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(int (**)(void))(a1 + 4);
    v2[2] = a1;
    *v2 = 0;
    v2[1] = 0;
    v2[3] = 0;
    v2[4] = 0;
    if ( v4 )
    {
      if ( !v4() )
      {
        v6 = v3;
        v3 = nullptr;
        CRYPTO_free(v6);
      }
    }
  }

  return v3;
}
