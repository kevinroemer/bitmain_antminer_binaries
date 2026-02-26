int __fastcall tls1_generate_master_secret(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v10; // r11
  int v11; // r4
  int v12; // r0
  int v13; // r10
  size_t n; // [sp+2Ch] [bp-88h] BYREF
  _DWORD v15[33]; // [sp+30h] [bp-84h] BYREF

  if ( (*(_DWORD *)(a1[285] + 508) & 1) != 0 )
  {
    if ( ssl3_digest_cached_records(a1, 1)
      && ssl_handshake_hash((int)a1, (int)v15, 128u, &n)
      && tls1_PRF_constprop_0(a1, (int)"extended master secret", 22, (int)v15, n, 0, 0, 0, 0, a3, a4, a2, 48, 1) )
    {
      OPENSSL_cleanse((int)v15, n);
      goto LABEL_x101E;
    }

    return 0;
  }

  v10 = a1[31];
  v15[0] = 48;
  v11 = ssl_prf_md((int)a1);
  if ( v11 )
  {
    v12 = EVP_PKEY_CTX_new_id(1021, 0);
    v13 = v12;
    if ( v12
      && EVP_PKEY_derive_init(v12) > 0
      && EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4096, 0, v11) > 0
      && EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4097, a4, a3) > 0
      && EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4098, 13, "master secret") > 0
      && EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4098, 32, v10 + 172) > 0
      && EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4098, 0, 0) > 0
      && EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4098, 32, v10 + 140) > 0
      && EVP_PKEY_CTX_ctrl(v13, -1, 1024, 4098, 0, 0) > 0
      && EVP_PKEY_derive(v13, a2, v15) > 0 )
    {
      EVP_PKEY_CTX_free(v13);

LABEL_x101E:
      *a5 = 48;
      return 1;
    }

    ossl_statem_fatal(a1, 80, 284, 68, (int)"ssl/t1_enc.c", 53);
    EVP_PKEY_CTX_free(v13);
    return 0;
  }

  ossl_statem_fatal(a1, 80, 284, 68, (int)"ssl/t1_enc.c", 36);
  return 0;
}
