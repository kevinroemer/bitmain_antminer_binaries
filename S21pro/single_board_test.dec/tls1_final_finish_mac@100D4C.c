int __fastcall tls1_final_finish_mac(_DWORD *a1, int a2, int a3, int a4)
{
  int v9; // r10
  int v10; // r4
  int v11; // r0
  int v12; // r11
  int v13; // [sp+8h] [bp-54h]
  size_t v14; // [sp+Ch] [bp-50h]
  size_t n; // [sp+10h] [bp-4Ch] BYREF
  int v16; // [sp+14h] [bp-48h] BYREF
  _BYTE v17[68]; // [sp+18h] [bp-44h] BYREF

  if ( ssl3_digest_cached_records(a1, 0) && ssl_handshake_hash((int)a1, (int)v17, 64u, &n) )
  {
    v9 = a1[285];
    v16 = 12;
    v14 = n;
    v13 = *(_DWORD *)(v9 + 4);
    v10 = ssl_prf_md((int)a1);
    if ( !v10 )
    {
      ossl_statem_fatal(a1, 80, 284, 68, (int)"ssl/t1_enc.c", 36);
      return 0;
    }

    v11 = EVP_PKEY_CTX_new_id(1021, 0);
    v12 = v11;
    if ( v11
      && EVP_PKEY_derive_init(v11) > 0
      && EVP_PKEY_CTX_ctrl(v12, -1, 1024, 4096, 0, v10) > 0
      && EVP_PKEY_CTX_ctrl(v12, -1, 1024, 4097, v13, v9 + 72) > 0
      && EVP_PKEY_CTX_ctrl(v12, -1, 1024, 4098, a3, a2) > 0
      && EVP_PKEY_CTX_ctrl(v12, -1, 1024, 4098, v14, v17) > 0
      && EVP_PKEY_CTX_ctrl(v12, -1, 1024, 4098, 0, 0) > 0
      && EVP_PKEY_CTX_ctrl(v12, -1, 1024, 4098, 0, 0) > 0
      && EVP_PKEY_CTX_ctrl(v12, -1, 1024, 4098, 0, 0) > 0
      && EVP_PKEY_derive(v12, a4, &v16) > 0 )
    {
      EVP_PKEY_CTX_free(v12);
      OPENSSL_cleanse((int)v17, n);
      return 12;
    }

    ossl_statem_fatal(a1, 80, 284, 68, (int)"ssl/t1_enc.c", 53);
    EVP_PKEY_CTX_free(v12);
  }

  return 0;
}
