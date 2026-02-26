int __fastcall tls_prepare_client_certificate(_DWORD *a1, int a2)
{
  int result; // r0
  int v4; // r2
  int (*v5)(void); // r3
  int v6; // r1
  int v7; // r0
  int v8; // r4
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r4
  int v13; // r3
  int v14; // r1
  int v15; // r2
  int v16; // r0
  int v17; // [sp+8h] [bp-8h] BYREF
  int v18; // [sp+Ch] [bp-4h] BYREF

  v17 = 0;
  v18 = 0;
  if ( a2 == 3 )
  {
    v4 = a1[257];
    v5 = *(int (**)(void))(v4 + 224);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v4 + 228);
      v7 = v5();
      v8 = v7;
      if ( v7 < 0 )
      {
        a1[5] = 4;
        return 3;
      }

      if ( !v7 )
      {
        ossl_statem_fatal(a1, 80, 360, 234, (int)"ssl/statem/statem_clnt.c", 3482);
        return v8;
      }

      a1[5] = 1;
    }

    if ( tls_choose_sigalg(a1, 0)
      && *(_DWORD *)(a1[31] + 608)
      && ((*(_DWORD *)(a1[257] + 16) & 0x30001) == 0 || tls1_check_chain(a1, 0, 0)) )
    {
      goto LABEL_x946;
    }
  }

  else if ( a2 != 4 )
  {
    ossl_statem_fatal(a1, 80, 360, 68, (int)"ssl/statem/statem_clnt.c", 3544);
    return 0;
  }

  v9 = ssl_do_client_cert_cb(a1, (int)&v17, (int)&v18);
  v12 = v9;
  if ( v9 < 0 )
  {
    a1[5] = 4;
    return 4;
  }

  a1[5] = 1;
  if ( v9 == 1 )
  {
    if ( v18 && v17 )
    {
      if ( SSL_use_certificate(a1) && SSL_use_PrivateKey(a1, v18) )
      {
        X509_free(v17, v14, v15);
        EVP_PKEY_free(v18);
        goto LABEL_x9E8;
      }
    }
    else
    {
      ERR_put_error(20, 360, 106, "ssl/statem/statem_clnt.c", 3516);
    }

    X509_free(v17, v14, v15);
    EVP_PKEY_free(v18);
    goto LABEL_x992;
  }

  X509_free(v17, v10, v11);
  EVP_PKEY_free(v18);
  if ( !v12 )
  {
LABEL_x992:
    v13 = a1[31];
    goto LABEL_x994;
  }

LABEL_x9E8:
  v16 = tls_choose_sigalg(a1, 0);
  v13 = a1[31];
  if ( v16 && *(_DWORD *)(v13 + 608) )
  {
    if ( (*(_DWORD *)(a1[257] + 16) & 0x30001) == 0 || tls1_check_chain(a1, 0, 0) )
    {
      goto LABEL_x946;
    }

    goto LABEL_x992;
  }

LABEL_x994:
  if ( *a1 == 768 )
  {
    *(_DWORD *)(v13 + 536) = 0;
    ssl3_send_alert(a1, 1, 41);
    return 2;
  }

  *(_DWORD *)(v13 + 536) = 2;
  result = ssl3_digest_cached_records(a1, 0);
  if ( result )
  {
LABEL_x946:
    if ( a1[381] == 4 )
    {
      return 1;
    }

    return 2;
  }

  return result;
}
