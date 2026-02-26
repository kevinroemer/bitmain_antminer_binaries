int __fastcall ssl_verify_cert_chain(_DWORD *a1, int a2)
{
  int v4; // r6
  int v5; // r5
  int v7; // r0
  int v8; // r5
  const char *v9; // r1
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int (__fastcall *v13)(_BYTE *, _DWORD); // r3
  _BYTE v14[100]; // [sp+8h] [bp-88h] BYREF
  int v15; // [sp+6Ch] [bp-24h]

  v4 = *(_DWORD *)(a1[38] + 336);
  if ( !v4 )
  {
    v4 = *(_DWORD *)(a1[57] + 12);
  }

  if ( !a2 || !sk_num(a2) )
  {
    return 0;
  }

  v7 = sk_value(a2, 0);
  v5 = X509_STORE_CTX_init(v14, v4, v7, a2);
  if ( v5 )
  {
    X509_STORE_CTX_set_flags(v14, *(_DWORD *)(a1[38] + 56) & 0x30000);
    v8 = ssl_x509_store_ctx_idx_19563;
    if ( ssl_x509_store_ctx_idx_19563 < 0 )
    {
      CRYPTO_lock(9, 12, "ssl_cert.c", 148);
      v8 = ssl_x509_store_ctx_idx_19563;
      if ( ssl_x509_store_ctx_idx_19563 < 0 )
      {
        v8 = X509_STORE_CTX_get_ex_new_index(0, "SSL for verify callback", 0);
        ssl_x509_store_ctx_idx_19563 = v8;
      }

      CRYPTO_lock(10, 12, "ssl_cert.c", 155);
    }

    X509_STORE_CTX_set_ex_data(v14, v8, a1);
    v9 = "ssl_server";
    if ( a1[9] )
    {
      v9 = "ssl_client";
    }

    X509_STORE_CTX_set_default(v14, v9, "ssl_client");
    v10 = X509_STORE_CTX_get0_param(v14);
    v11 = a1[28];
    X509_VERIFY_PARAM_set1(v10);
    if ( a1[51] )
    {
      X509_STORE_CTX_set_verify_cb(v14);
    }

    v12 = a1[57];
    v13 = *(int (__fastcall **)(_BYTE *, _DWORD))(v12 + 100);
    if ( v13 )
    {
      v5 = v13(v14, *(_DWORD *)(v12 + 104));
    }
    else
    {
      v5 = X509_verify_cert(v14);
    }

    a1[59] = v15;
    X509_STORE_CTX_cleanup(v14);
  }
  else
  {
    ERR_put_error(20, 207, 11, "ssl_cert.c", 725);
  }

  return v5;
}
