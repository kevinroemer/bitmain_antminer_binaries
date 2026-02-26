int __fastcall X509_PUBKEY_set(int result, int a2)
{
  int *v2; // r4
  int v4; // r6
  int v5; // r3
  int (*v6)(void); // r3

  if ( result )
  {
    v2 = (int *)result;
    v4 = X509_PUBKEY_new();
    if ( !v4 )
    {
LABEL_xB42:
      X509_PUBKEY_free(v4);
      return 0;
    }

    v5 = *(_DWORD *)(a2 + 12);
    if ( !v5 )
    {
      ERR_put_error(11, 120, 111, (int)"crypto/x509/x_pubkey.c", 82);
      goto LABEL_xB42;
    }

    v6 = *(int (**)(void))(v5 + 24);
    if ( !v6 )
    {
      ERR_put_error(11, 120, 124, (int)"crypto/x509/x_pubkey.c", 78);
      goto LABEL_xB42;
    }

    if ( !v6() )
    {
      ERR_put_error(11, 120, 126, (int)"crypto/x509/x_pubkey.c", 74);
      goto LABEL_xB42;
    }

    X509_PUBKEY_free(*v2);
    *v2 = v4;
    *(_DWORD *)(v4 + 8) = a2;
    EVP_PKEY_up_ref(a2);
    return 1;
  }

  return result;
}
