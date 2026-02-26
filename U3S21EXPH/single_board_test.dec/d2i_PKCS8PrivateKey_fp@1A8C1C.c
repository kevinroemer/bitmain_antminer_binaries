_DWORD *__fastcall d2i_PKCS8PrivateKey_fp(
        int a1,
        _DWORD **a2,
        int (__fastcall *a3)(_BYTE *, int, _DWORD, const char *),
        const char *a4)
{
  int v7; // r0
  int v8; // r5
  _DWORD *v9; // r4

  v7 = BIO_new_fp(a1, 0);
  v8 = v7;
  if ( v7 )
  {
    v9 = d2i_PKCS8PrivateKey_bio(v7, a2, a3, a4);
    BIO_free(v8);
  }
  else
  {
    v9 = nullptr;
    ERR_put_error(9, 121, 7, (int)"pem_pk8.c", 245);
  }

  return v9;
}
