int __fastcall ssl_build_cert_chain(int a1, int a2, char a3)
{
  int v6; // r7
  int *v7; // r6
  int v8; // r4
  int v9; // r8
  int v10; // r4
  int v11; // r0
  int v12; // r11
  int v14; // r0
  int v15; // r7
  __int64 v16; // r0
  int v17; // r2
  int v18; // r1
  int v19; // r2
  int v20; // r5
  int v21; // r0
  int v22; // r0
  bool v23; // cc
  int v24; // r1
  int v25; // r4
  int v26; // r1
  int v27; // r2
  int v28; // r0
  int v29; // r1
  int v30; // r0
  int v31; // r0
  int extension_flags; // r0
  __int64 v33; // r0
  int v34; // r2
  int error; // r0
  int v36; // r0
  int v37; // [sp+8h] [bp-Ch]

  if ( a1 )
  {
    v6 = *(_DWORD *)(a1 + 1028);
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 192);
  }

  v7 = *(int **)v6;
  v8 = **(_DWORD **)v6;
  if ( !v8 )
  {
    v12 = 0;
    v37 = a3 & 4;
    v9 = 0;
    ERR_put_error(20, 332, 179, "ssl/ssl_cert.c", 768);
    goto LABEL_xCF82;
  }

  v37 = a3 & 4;
  if ( (a3 & 4) != 0 )
  {
    v25 = 0;
    v9 = X509_STORE_new();
    if ( !v9 )
    {
      goto LABEL_xD05E;
    }

    while ( 1 )
    {
      v23 = v25 < OPENSSL_sk_num(v7[2], v26, v27);
      v29 = v25++;
      if ( !v23 )
      {
        break;
      }

      v28 = OPENSSL_sk_value(v7[2], v29);
      if ( !X509_STORE_add_cert(v9, v28) )
      {
        goto LABEL_xD05E;
      }
    }

    v10 = 0;
    if ( !X509_STORE_add_cert(v9, *v7) )
    {
LABEL_xD05E:
      v8 = 0;
      v12 = 0;
      X509_STORE_free(v9);
      goto LABEL_xCF88;
    }
  }
  else
  {
    v9 = *(_DWORD *)(v6 + 232);
    if ( !v9 )
    {
      if ( a1 )
      {
        v9 = *(_DWORD *)(*(_DWORD *)(a1 + 1232) + 16);
      }
      else
      {
        v9 = *(_DWORD *)(a2 + 16);
      }
    }

    v10 = a3 & 1;
    if ( (a3 & 1) != 0 )
    {
      v10 = v7[2];
    }
  }

  v11 = X509_STORE_CTX_new();
  v12 = v11;
  if ( !v11 )
  {
    v8 = 0;
    ERR_put_error(20, 332, 65, "ssl/ssl_cert.c", 798);
    goto LABEL_xCF82;
  }

  v8 = X509_STORE_CTX_init(v11, v9, *v7, v10);
  if ( !v8 )
  {
    ERR_put_error(20, 332, 11, "ssl/ssl_cert.c", 802);
    goto LABEL_xCF82;
  }

  X509_STORE_CTX_set_flags(v12, *(_DWORD *)(v6 + 16) & 0x30000);
  v14 = X509_verify_cert(v12);
  if ( v14 <= 0 )
  {
    v8 = a3 & 8;
    if ( (a3 & 8) != 0 )
    {
      if ( (a3 & 0x10) != 0 )
      {
        ERR_clear_error(v14);
      }

      v8 = 2;
      goto LABEL_xCFB2;
    }

    ERR_put_error(20, 332, 134, "ssl/ssl_cert.c", 819);
    error = X509_STORE_CTX_get_error(v12);
    v36 = X509_verify_cert_error_string(error);
    ERR_add_error_data(2, "Verify error:", v36);

LABEL_xCF82:
    if ( !v37 )
    {
      goto LABEL_xCF88;
    }

LABEL_xD00E:
    X509_STORE_free(v9);
    goto LABEL_xCF88;
  }

  v8 = 0;

LABEL_xCFB2:
  v15 = X509_STORE_CTX_get1_chain(v12);
  v16 = OPENSSL_sk_shift();
  X509_free(v16, HIDWORD(v16), v17);
  if ( (a3 & 2) != 0 && OPENSSL_sk_num(v15, v18, v19) > 0 )
  {
    v30 = OPENSSL_sk_num(v15, v18, v19);
    v31 = OPENSSL_sk_value(v15, v30 - 1);
    extension_flags = X509_get_extension_flags(v31);
    v19 = extension_flags << 18;
    if ( (extension_flags & 0x2000) != 0 )
    {
      v33 = OPENSSL_sk_pop(v15);
      X509_free(v33, HIDWORD(v33), v34);
    }
  }

  v20 = 0;
  while ( 1 )
  {
    v23 = v20 < OPENSSL_sk_num(v15, v18, v19);
    v24 = v20++;
    if ( !v23 )
    {
      break;
    }

    v21 = OPENSSL_sk_value(v15, v24);
    v22 = ssl_security_cert(a1, a2, v21, 0, 0);
    v8 = v22;
    if ( v22 != 1 )
    {
      v8 = 0;
      ERR_put_error(20, 332, v22, "ssl/ssl_cert.c", 847);
      OPENSSL_sk_pop_free(v15, X509_free);
      goto LABEL_xCF82;
    }
  }

  OPENSSL_sk_pop_free(v7[2], X509_free);
  v7[2] = v15;
  if ( !v8 )
  {
    v8 = 1;
  }

  if ( v37 )
  {
    goto LABEL_xD00E;
  }

LABEL_xCF88:
  X509_STORE_CTX_free(v12);
  return v8;
}
