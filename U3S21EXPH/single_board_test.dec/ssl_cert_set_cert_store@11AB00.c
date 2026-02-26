int __fastcall ssl_cert_set_cert_store(int a1, int a2, int a3, int a4)
{
  _DWORD *v6; // r5
  bool v7; // zf

  v6 = (_DWORD *)(a1 + 332);
  if ( !a3 )
  {
    v6 = (_DWORD *)(a1 + 336);
  }

  if ( *v6 )
  {
    X509_STORE_free(*v6);
  }

  v7 = a4 == 0;
  if ( a4 )
  {
    v7 = a2 == 0;
  }

  *v6 = a2;
  if ( !v7 )
  {
    CRYPTO_add_lock(a2 + 68, 1, 11, "ssl_cert.c", 1255);
  }

  return 1;
}
