int __fastcall ssl_set_pkey(_DWORD *a1, int *a2)
{
  int v4; // r1
  int v5; // r5
  int v6; // r0
  int pubkey; // r8
  int v8; // r0
  _DWORD *v9; // r8
  int v10; // r0
  _DWORD *v12; // r5
  int v13; // r0

  if ( *a2 == 28 )
  {
    if ( a1[36] )
    {
      v13 = ((int (*)(void))X509_check_private_key)();
      v5 = 3;
      if ( v13 )
      {
        goto LABEL_xD88;
      }
    }

    v13 = a1[43];
    if ( v13 && (v5 = 4, (v13 = X509_check_private_key(v13, a2)) != 0) )
    {
LABEL_xD88:
      ERR_clear_error(v13);
    }
    else
    {
      v5 = -1;
      ERR_clear_error(v13);
    }
  }
  else
  {
    v5 = ssl_cert_type(0, a2);
  }

  if ( v5 < 0 )
  {
    ERR_put_error(20, 193, 247, "ssl_rsa.c", 191);
    return 0;
  }
  else
  {
    v6 = a1[7 * v5 + 15];
    if ( !v6 )
    {
      goto LABEL_xD40;
    }

    pubkey = X509_get_pubkey(v6, v4);
    EVP_PKEY_copy_parameters(pubkey, a2);
    v8 = EVP_PKEY_free(pubkey);
    ERR_clear_error(v8);
    if ( *a2 == 6 && (RSA_flags(a2[5]) & 1) != 0 )
    {
      goto LABEL_xD40;
    }

    v9 = &a1[7 * v5];
    if ( X509_check_private_key(v9[15], a2) )
    {
LABEL_xD40:
      v10 = a1[7 * v5 + 16];
      if ( v10 )
      {
        EVP_PKEY_free(v10);
      }

      CRYPTO_add_lock(a2 + 2, 1, 10, "ssl_rsa.c", 220);
      v12 = &a1[7 * v5];
      v12[16] = a2;
      *a1 = v12 + 15;
      a1[1] = 0;
      return 1;
    }
    else
    {
      X509_free(v9[15]);
      v9[15] = 0;
      return 0;
    }
  }
}
