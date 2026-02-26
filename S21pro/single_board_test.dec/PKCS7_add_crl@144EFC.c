int __fastcall PKCS7_add_crl(int a1, int a2)
{
  char *v4; // r0
  _DWORD *v5; // r6
  int v6; // r4

  v4 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
  if ( v4 == (char *)22 || v4 == (char *)24 )
  {
    v5 = (_DWORD *)(*(_DWORD *)(a1 + 20) + 12);
    if ( !*v5 )
    {
      *v5 = OPENSSL_sk_new_null(v4);
    }

    v6 = *v5;
    if ( !*v5 )
    {
      ERR_put_error(33, 101, 65, (int)"crypto/pkcs7/pk7_lib.c", 291);
      return v6;
    }

    X509_CRL_up_ref(a2);
    if ( OPENSSL_sk_push(*v5, a2) )
    {
      return 1;
    }

    X509_CRL_free(a2);
    return 0;
  }
  else
  {
    ERR_put_error(33, 101, 113, (int)"crypto/pkcs7/pk7_lib.c", 284);
    return 0;
  }
}
