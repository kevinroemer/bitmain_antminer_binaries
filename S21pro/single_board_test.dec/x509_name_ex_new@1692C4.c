int __fastcall x509_name_ex_new(void ****a1)
{
  void ***v2; // r4
  void **v3; // r0
  int v4; // r0

  v2 = (void ***)CRYPTO_zalloc((void *)20);
  if ( v2 )
  {
    v3 = OPENSSL_sk_new_null();
    *v2 = v3;
    if ( v3 && (v4 = BUF_MEM_new(), (v2[2] = (void **)v4) != nullptr) )
    {
      v2[1] = (void **)1;
      *a1 = v2;
      return 1;
    }
    else
    {
      ERR_put_error(13, 171, 65, (int)"crypto/x509/x_name.c", 105);
      OPENSSL_sk_free(*v2);
      CRYPTO_free(v2);
      return 0;
    }
  }
  else
  {
    ERR_put_error(13, 171, 65, (int)"crypto/x509/x_name.c", 105);
    return 0;
  }
}
