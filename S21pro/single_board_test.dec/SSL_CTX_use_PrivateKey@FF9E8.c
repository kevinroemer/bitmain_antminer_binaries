int __fastcall SSL_CTX_use_PrivateKey(int a1, int a2)
{
  _DWORD *v3; // r5
  int v4; // r6
  int v5; // r3
  int v6; // r1
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r2
  _DWORD *v12; // r3
  int v14; // [sp+Ch] [bp-4h] BYREF

  if ( a2 )
  {
    v3 = *(_DWORD **)(a1 + 192);
    v4 = (int)ssl_cert_lookup_by_pkey(a2, &v14);
    if ( !v4 )
    {
      ERR_put_error(20, 193, 247, "ssl/ssl_rsa.c", 133);
      return v4;
    }

    v5 = v14;
    v6 = 4 * v14;
    v7 = v3[5 * v14 + 5];
    if ( !v7 )
    {
      goto LABEL_xA42;
    }

    v8 = X509_get0_pubkey(v7);
    v4 = v8;
    if ( !v8 )
    {
      ERR_put_error(20, 193, 65, "ssl/ssl_rsa.c", 141);
      return v4;
    }

    v9 = EVP_PKEY_copy_parameters(v8, a2);
    ERR_clear_error(v9);
    v10 = X509_check_private_key(v3[5 * v14 + 5], a2);
    v5 = v14;
    v6 = 4 * v14;
    if ( v10 )
    {
LABEL_xA42:
      v4 = 1;
      EVP_PKEY_free(v3[v5 + 6 + v6]);
      EVP_PKEY_up_ref(a2);
      v12 = &v3[5 * v14];
      v12[6] = a2;
      *v3 = v12 + 5;
      return v4;
    }

    X509_free(v3[5 * v14 + 5], v6, v11);
    v3[5 * v14 + 5] = 0;
    return 0;
  }
  else
  {
    ERR_put_error(20, 174, 67, "ssl/ssl_rsa.c", 502);
    return 0;
  }
}
