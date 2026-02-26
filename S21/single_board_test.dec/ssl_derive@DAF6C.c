int __fastcall ssl_derive(_DWORD *a1, int a2, int a3, int a4)
{
  bool v4; // zf
  int v5; // r9
  int v9; // r6
  int v10; // r0
  const void *v11; // r5
  int *v12; // r3
  int v13; // r3
  _BOOL4 v14; // r2
  int handshake_secret; // r4
  int v16; // r1
  int master_secret; // r4
  int v19; // r3
  int v20; // r0
  int v21; // [sp+Ch] [bp-4h] BYREF

  v4 = a3 == 0;
  if ( a3 )
  {
    v4 = a2 == 0;
  }

  v5 = v4;
  v21 = 0;
  if ( !v4 )
  {
    v9 = EVP_PKEY_CTX_new(a2, v5);
    if ( EVP_PKEY_derive_init() > 0 && EVP_PKEY_derive_set_peer(v9, a3) > 0 && EVP_PKEY_derive(v9, v5, &v21) > 0 )
    {
      v10 = CRYPTO_malloc(v21, "ssl/s3_lib.c", 4812);
      v11 = (const void *)v10;
      if ( !v10 )
      {
        master_secret = 0;
        ossl_statem_fatal(a1, 80, 590, 65, "ssl/s3_lib.c", 4815);
        v16 = v21;
        goto LABEL_xB044;
      }

      if ( EVP_PKEY_derive(v9, v10, &v21) <= 0 )
      {
        master_secret = v5;
        ossl_statem_fatal(a1, 80, 590, 68, "ssl/s3_lib.c", 4821);
        v16 = v21;
        goto LABEL_xB044;
      }

      if ( !a4 )
      {
        v19 = a1[31];
        master_secret = 1;
        v16 = v21;
        *(_DWORD *)(v19 + 592) = v11;
        v11 = nullptr;
        *(_DWORD *)(v19 + 596) = v16;
        goto LABEL_xB044;
      }

      v12 = (int *)a1[1];
      if ( (*(_DWORD *)(v12[25] + 48) & 8) != 0 )
      {
        goto LABEL_xB092;
      }

      v13 = *v12;
      v14 = v13 != 65536;
      if ( v13 < 772 )
      {
        v14 = 0;
      }

      if ( !v14 )
      {
LABEL_xB092:
        master_secret = ssl_generate_master_secret(a1, v11, v21, 0);
      }

      else if ( a1[35]
             || (v20 = ssl_handshake_md(a1), (master_secret = tls13_generate_secret(a1, v20, 0, 0, 0, a1 + 51)) != 0) )
      {
        handshake_secret = tls13_generate_handshake_secret(a1, v11, v21);
        v16 = v21;
        master_secret = handshake_secret != 0;

LABEL_xB044:
        CRYPTO_clear_free((int)v11, v16, (size_t)"ssl/s3_lib.c");
        EVP_PKEY_CTX_free(v9);
        return master_secret;
      }

      v16 = v21;
      goto LABEL_xB044;
    }

    v11 = nullptr;
    ossl_statem_fatal(a1, 80, 590, 68, "ssl/s3_lib.c", 4808);
    v16 = v21;
    master_secret = 0;
    goto LABEL_xB044;
  }

  ossl_statem_fatal(a1, 80, 590, 68, "ssl/s3_lib.c", 4798);
  return 0;
}
