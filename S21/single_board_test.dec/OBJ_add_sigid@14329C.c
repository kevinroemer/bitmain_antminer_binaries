int __fastcall OBJ_add_sigid(int a1, int a2, int a3)
{
  _DWORD *v6; // r0
  void *v7; // r4

  if ( !sig_app )
  {
    sig_app = OPENSSL_sk_new(sig_sk_cmp);
    if ( !sig_app )
    {
      return 0;
    }
  }

  if ( !sigx_app )
  {
    sigx_app = OPENSSL_sk_new(sigx_cmp);
    if ( !sigx_app )
    {
      return 0;
    }
  }

  v6 = CRYPTO_malloc((void *)12);
  v7 = v6;
  if ( !v6 )
  {
    ERR_put_error(8, 107, 65, (int)"crypto/objects/obj_xref.c", 107);
    return 0;
  }

  v6[2] = a3;
  *v6 = a1;
  v6[1] = a2;
  if ( OPENSSL_sk_push(sig_app, v6) )
  {
    if ( !OPENSSL_sk_push(sigx_app, v7) )
    {
      return 0;
    }

    OPENSSL_sk_sort(sig_app);
    OPENSSL_sk_sort(sigx_app);
    return 1;
  }
  else
  {
    CRYPTO_free(v7);
    return 0;
  }
}
