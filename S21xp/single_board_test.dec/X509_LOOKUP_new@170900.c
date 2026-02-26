void *__fastcall X509_LOOKUP_new(int a1)
{
  void *v2; // r0
  void *v3; // r4
  int (*v4)(void); // r3

  v2 = CRYPTO_zalloc((void *)20);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(int (**)(void))(a1 + 4);
    *((_DWORD *)v2 + 2) = a1;
    if ( v4 && !v4() )
    {
      CRYPTO_free(v3);
      return nullptr;
    }
    else
    {
      return v3;
    }
  }
  else
  {
    ERR_put_error(11, 155, 65, (int)"crypto/x509/x509_lu.c", 23);
    return nullptr;
  }
}
