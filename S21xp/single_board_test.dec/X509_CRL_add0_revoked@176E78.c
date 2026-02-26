int __fastcall X509_CRL_add0_revoked(int a1, int a2)
{
  int *v3; // r0
  int v5; // [sp+Ch] [bp-4h]

  v3 = *(int **)(a1 + 24);
  if ( !v3 )
  {
    v5 = a2;
    v3 = (int *)OPENSSL_sk_new(X509_REVOKED_cmp);
    a2 = v5;
    *(_DWORD *)(a1 + 24) = v3;
    if ( !v3 )
    {
      goto LABEL_xEA4;
    }
  }

  if ( OPENSSL_sk_push(v3, a2) )
  {
    *(_DWORD *)(a1 + 40) = 1;
    return 1;
  }
  else
  {
LABEL_xEA4:
    ERR_put_error(13, 169, 65, (int)"crypto/x509/x_crl.c", 346);
    return 0;
  }
}
