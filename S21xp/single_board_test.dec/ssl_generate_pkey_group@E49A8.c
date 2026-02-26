int __fastcall ssl_generate_pkey_group(int a1, int a2)
{
  int v3; // r0
  _DWORD *v4; // r6
  int v5; // r5
  int v6; // r0
  int v7; // r4
  int v9; // r3
  int v10; // [sp+Ch] [bp-8h] BYREF

  v10 = 0;
  v3 = tls1_group_id_lookup(a2);
  v4 = (_DWORD *)v3;
  if ( !v3 )
  {
    v7 = 0;
    ossl_statem_fatal(a1, 80, 559, 68, "ssl/s3_lib.c", 4714);
    goto LABEL_xA0C;
  }

  v5 = *(_WORD *)(v3 + 8) & 3;
  if ( v5 == 2 )
  {
    v6 = *(_DWORD *)v3;
  }
  else
  {
    v6 = 408;
  }

  v7 = EVP_PKEY_CTX_new_id(v6, 0);
  if ( !v7 )
  {
    ossl_statem_fatal(a1, 80, 559, 65, "ssl/s3_lib.c", 4724);
    goto LABEL_xA0C;
  }

  if ( EVP_PKEY_keygen_init() <= 0 )
  {
    v9 = 4729;

LABEL_xA62:
    ossl_statem_fatal(a1, 80, 559, 6, "ssl/s3_lib.c", v9);
    goto LABEL_xA0C;
  }

  if ( v5 != 2 && EVP_PKEY_CTX_ctrl(v7, 408, 6, 4097, *v4, 0) <= 0 )
  {
    v9 = 4735;
    goto LABEL_xA62;
  }

  if ( EVP_PKEY_keygen(v7, &v10) <= 0 )
  {
    ossl_statem_fatal(a1, 80, 559, 6, "ssl/s3_lib.c", 4740);
    EVP_PKEY_free(v10);
    v10 = 0;
  }

LABEL_xA0C:
  EVP_PKEY_CTX_free(v7);
  return v10;
}
