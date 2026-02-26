int __fastcall ssl_set_pkey(_DWORD *a1, int *a2)
{
  int v4; // r5
  int v5; // r0
  int pubkey; // r8
  int v7; // r0
  _DWORD *v8; // r8
  int v9; // r0
  _DWORD *v11; // r5
  int v12; // r0

  if ( *a2 == 28 )
  {
    if ( a1[36] )
    {
      v12 = ((int (*)(void))X509_check_private_key)();
      v4 = 3;
      if ( v12 )
      {
        goto LABEL_x420;
      }
    }

    v12 = a1[43];
    if ( v12 && (v4 = 4, (v12 = X509_check_private_key(v12, a2)) != 0) )
    {
LABEL_x420:
      ERR_clear_error(v12);
    }
    else
    {
      v4 = -1;
      ERR_clear_error(v12);
    }
  }
  else
  {
    v4 = ssl_cert_type(0, a2);
  }

  if ( v4 < 0 )
  {
    ERR_put_error(20, 193, 247, "ssl_rsa.c", 191);
    return 0;
  }
  else
  {
    v5 = a1[7 * v4 + 15];
    if ( !v5 )
    {
      goto LABEL_x3D8;
    }

    pubkey = X509_get_pubkey(v5);
    EVP_PKEY_copy_parameters(pubkey, a2);
    v7 = EVP_PKEY_free(pubkey);
    ERR_clear_error(v7);
    if ( *a2 == 6 && (RSA_flags(a2[5]) & 1) != 0 )
    {
      goto LABEL_x3D8;
    }

    v8 = &a1[7 * v4];
    if ( X509_check_private_key(v8[15], a2) )
    {
LABEL_x3D8:
      v9 = a1[7 * v4 + 16];
      if ( v9 )
      {
        EVP_PKEY_free(v9);
      }

      CRYPTO_add_lock(a2 + 2, 1, 10, "ssl_rsa.c", 220);
      v11 = &a1[7 * v4];
      v11[16] = a2;
      *a1 = v11 + 15;
      a1[1] = 0;
      return 1;
    }
    else
    {
      X509_free(v8[15]);
      v8[15] = 0;
      return 0;
    }
  }
}
