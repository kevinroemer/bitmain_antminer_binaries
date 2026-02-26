int __fastcall ssl_set_pkey(_DWORD *a1, int a2)
{
  int v4; // r3
  int v5; // r1
  int v6; // r0
  int v7; // r0
  int v8; // r6
  int v9; // r0
  int v10; // r0
  int v11; // r2
  _DWORD *v12; // r3
  int v14; // [sp+Ch] [bp-4h] BYREF

  if ( !ssl_cert_lookup_by_pkey(a2, &v14) )
  {
    v8 = 0;
    ERR_put_error(20, 193, 247, "ssl/ssl_rsa.c", 133);
    return v8;
  }

  v4 = v14;
  v5 = 4 * v14;
  v6 = a1[5 * v14 + 5];
  if ( !v6 )
  {
    goto LABEL_xF80;
  }

  v7 = X509_get0_pubkey(v6);
  v8 = v7;
  if ( !v7 )
  {
    ERR_put_error(20, 193, 65, "ssl/ssl_rsa.c", 141);
    return v8;
  }

  v9 = EVP_PKEY_copy_parameters(v7, a2);
  ERR_clear_error(v9);
  v10 = X509_check_private_key(a1[5 * v14 + 5], a2);
  v4 = v14;
  v5 = 4 * v14;
  if ( v10 )
  {
LABEL_xF80:
    v8 = 1;
    EVP_PKEY_free(a1[v4 + 6 + v5]);
    EVP_PKEY_up_ref(a2);
    v12 = &a1[5 * v14];
    v12[6] = a2;
    *a1 = v12 + 5;
    return v8;
  }

  X509_free(a1[5 * v14 + 5], v5, v11);
  a1[5 * v14 + 5] = 0;
  return 0;
}
