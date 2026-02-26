int __fastcall PEM_write_PKCS8PrivateKey_nid(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int (__fastcall *a6)(_BYTE *, int, int, char *),
        char *s)
{
  int v10; // r0
  int v11; // r5
  int v12; // r4

  v10 = BIO_new_fp(a1, 0);
  v11 = v10;
  if ( v10 )
  {
    v12 = do_pk8pkey(v10, a2, 0, a3, 0, a4, a5, a6, s);
    BIO_free(v11);
    return v12;
  }
  else
  {
    ERR_put_error(9, 125, 7, (int)"crypto/pem/pem_pk8.c", 185);
    return 0;
  }
}
