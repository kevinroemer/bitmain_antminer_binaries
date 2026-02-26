int __fastcall ssl_set_cert(_DWORD *a1, int a2)
{
  int *pubkey; // r6
  int v5; // r0
  int v6; // r7
  _DWORD *v7; // r9
  int v8; // r1
  int v9; // r0
  _DWORD *v10; // r1
  int v11; // r0
  _DWORD *v13; // r7
  _DWORD *v14; // r10
  int v15; // r0

  pubkey = (int *)X509_get_pubkey(a2, a2);
  if ( !pubkey )
  {
    ERR_put_error(20, 191, 268, "ssl_rsa.c", 387);
    return 0;
  }

  v5 = ssl_cert_type(a2, pubkey);
  v6 = v5;
  if ( v5 < 0 )
  {
    ERR_put_error(20, 191, 247, "ssl_rsa.c", 393);
    EVP_PKEY_free(pubkey);
    return 0;
  }

  v7 = &a1[7 * v5];
  v8 = v7[16];
  if ( v8 )
  {
    v9 = EVP_PKEY_copy_parameters(pubkey, v8);
    ERR_clear_error(v9);
    v10 = (_DWORD *)v7[16];
    if ( *v10 != 6 )
    {
      goto LABEL_x2E8;
    }

    if ( (RSA_flags(v10[5]) & 1) == 0 )
    {
      v10 = (_DWORD *)v7[16];

LABEL_x2E8:
      if ( !X509_check_private_key(a2, v10) )
      {
        v14 = &a1[7 * v6];
        v15 = EVP_PKEY_free(v14[16]);
        v14[16] = 0;
        ERR_clear_error(v15);
      }
    }
  }

  EVP_PKEY_free(pubkey);
  v11 = a1[7 * v6 + 15];
  if ( v11 )
  {
    X509_free(v11);
  }

  CRYPTO_add_lock(a2 + 16, 1, 3, "ssl_rsa.c", 429);
  v13 = &a1[7 * v6];
  v13[15] = a2;
  *a1 = v13 + 15;
  a1[1] = 0;
  return 1;
}
