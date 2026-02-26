int __fastcall PEM_write_PKCS8PrivateKey_nid(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int (__fastcall *a6)(unsigned __int8 *, int, int, const char *),
        const char *a7)
{
  int v10; // r0
  int v11; // r5
  int v12; // r4

  v10 = BIO_new_fp(a1, 0);
  v11 = v10;
  if ( v10 )
  {
    v12 = do_pk8pkey(v10, a2, 0, a3, 0, a4, a5, a6, a7);
    BIO_free(v11);
  }
  else
  {
    v12 = 0;
    ERR_put_error(9, 125, 7, (int)"pem_pk8.c", 231);
  }

  return v12;
}
