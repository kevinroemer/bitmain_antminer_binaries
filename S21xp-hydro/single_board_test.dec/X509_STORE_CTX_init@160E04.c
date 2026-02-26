int __fastcall X509_STORE_CTX_init(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int v6; // r0
  int v7; // r3
  int v8; // r6
  int v9; // r0
  int v10; // r3
  int result; // r0
  int v12; // r0
  int (*v13)(); // r3
  int v14; // r6
  int v15; // r6
  int v16; // r0
  int v17; // r3
  int (*v18)(); // r3
  void (*v19)(); // r3
  int (__fastcall *v20)(int); // r3
  int (__fastcall *v21)(int); // r3
  int (*v22)(); // r3
  int (__fastcall *v23)(_DWORD *, int); // r3
  int (*v24)(); // r3

  a1[3] = a4;
  a1[2] = a3;
  *a1 = a2;
  a1[1] = 0;
  a1[4] = 0;
  a1[20] = 0;
  a1[6] = 0;
  a1[19] = 0;
  a1[21] = 0;
  a1[25] = 0;
  a1[23] = 0;
  a1[24] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  a1[30] = 0;
  a1[22] = 0;
  a1[31] = 0;
  v6 = X509_VERIFY_PARAM_new();
  v7 = 2279;
  v8 = v6;
  a1[5] = v6;
  if ( !v6 )
  {
    goto LABEL_xE5A;
  }

  if ( !a2 )
  {
    *(_DWORD *)(v6 + 8) |= 17u;
    a1[18] = 0;
    v12 = X509_VERIFY_PARAM_lookup("default");
    if ( X509_VERIFY_PARAM_inherit(v8, v12) )
    {
      a1[12] = 0;
      a1[10] = check_issued;
      a1[9] = X509_STORE_CTX_get1_issuer;
      a1[8] = null_callback;
      a1[7] = internal_verify;
      a1[11] = check_revocation;
      a1[13] = check_crl;
      a1[14] = cert_crl;
      a1[16] = X509_STORE_get1_certs;

LABEL_xEB4:
      v13 = X509_STORE_get1_crls;
      goto LABEL_xEB6;
    }

LABEL_xE56:
    v7 = 2303;

LABEL_xE5A:
    ERR_put_error(11, 143, 65, (int)"x509_vfy.c", v7);
    return 0;
  }

  v9 = X509_VERIFY_PARAM_inherit(v6, a2[3]);
  v10 = a2[14];
  a1[8] = a2[5];
  a1[18] = v10;
  if ( !v9 )
  {
    goto LABEL_xE56;
  }

  v15 = a1[5];
  v16 = X509_VERIFY_PARAM_lookup("default");
  if ( !X509_VERIFY_PARAM_inherit(v15, v16) )
  {
    goto LABEL_xE56;
  }

  v17 = a2[7];
  if ( v17 )
  {
    a1[10] = v17;
  }
  else
  {
    a1[10] = check_issued;
  }

  v18 = (int (*)())a2[6];
  if ( !v18 )
  {
    v18 = X509_STORE_CTX_get1_issuer;
  }

  a1[9] = v18;
  v19 = (void (*)())a2[5];
  if ( !v19 )
  {
    v19 = null_callback;
  }

  a1[8] = v19;
  v20 = (int (__fastcall *)(int))a2[4];
  if ( !v20 )
  {
    v20 = internal_verify;
  }

  a1[7] = v20;
  v21 = (int (__fastcall *)(int))a2[8];
  if ( !v21 )
  {
    v21 = check_revocation;
  }

  a1[11] = v21;
  v22 = (int (*)())a2[10];
  a1[12] = a2[9];
  if ( !v22 )
  {
    v22 = check_crl;
  }

  a1[13] = v22;
  v23 = (int (__fastcall *)(_DWORD *, int))a2[11];
  if ( !v23 )
  {
    v23 = cert_crl;
  }

  a1[14] = v23;
  v24 = (int (*)())a2[12];
  if ( !v24 )
  {
    v24 = X509_STORE_get1_certs;
  }

  a1[16] = v24;
  v13 = (int (*)())a2[13];
  if ( !v13 )
  {
    goto LABEL_xEB4;
  }

LABEL_xEB6:
  a1[17] = v13;
  a1[15] = check_policy;
  v14 = CRYPTO_new_ex_data(5, (int)a1, (int)(a1 + 32));
  result = 1;
  if ( !v14 )
  {
    CRYPTO_free(a1);
    v7 = 2368;
    goto LABEL_xE5A;
  }

  return result;
}
