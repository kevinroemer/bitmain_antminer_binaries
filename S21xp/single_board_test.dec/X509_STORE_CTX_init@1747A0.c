int __fastcall X509_STORE_CTX_init(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int v6; // r3
  int v7; // r3
  int v8; // r3
  int v9; // r3
  int (__fastcall *v10)(int); // r3
  int v11; // r3
  int v12; // r3
  int v13; // r1
  int *(__fastcall *v14)(int *, int); // r3
  void **(__fastcall *v15)(int *, int); // r3
  int v16; // r0
  int v17; // r6
  int v18; // r1
  int v19; // r2
  int v21; // r3
  int v22; // r0
  int v23; // r5

  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  a1[3] = 0;
  a1[19] = 0;
  a1[5] = 0;
  a1[18] = 0;
  a1[20] = 0;
  a1[24] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  a1[21] = 0;
  a1[30] = 0;
  a1[32] = 0;
  a1[33] = 0;
  a1[31] = 0;
  if ( a2 )
  {
    v6 = a2[7];
    a1[17] = a2[15];
    if ( v6 )
    {
      a1[9] = v6;
    }
    else
    {
      a1[9] = check_issued;
    }

    v7 = a2[6];
    if ( v7 )
    {
      a1[8] = v7;
      v8 = a2[5];
      if ( v8 )
      {
        goto LABEL_x4804;
      }
    }
    else
    {
      a1[8] = X509_STORE_CTX_get1_issuer;
      v8 = a2[5];
      if ( v8 )
      {
LABEL_x4804:
        a1[7] = v8;
        v9 = a2[4];
        if ( v9 )
        {
          goto LABEL_x480E;
        }

        goto LABEL_x4942;
      }
    }

    a1[7] = null_callback;
    v9 = a2[4];
    if ( v9 )
    {
LABEL_x480E:
      a1[6] = v9;
      v10 = (int (__fastcall *)(int))a2[8];
      if ( v10 )
      {
        goto LABEL_x4818;
      }

LABEL_x4950:
      v10 = check_revocation;

LABEL_x4818:
      a1[10] = v10;
      v11 = a2[10];
      a1[11] = a2[9];
      if ( v11 )
      {
        a1[12] = v11;
        v12 = a2[11];
        if ( v12 )
        {
LABEL_x4830:
          v13 = a2[12];
          a1[13] = v12;
          if ( v13 )
          {
            goto LABEL_x483A;
          }

          a1[14] = check_policy;
          goto LABEL_x495C;
        }
      }
      else
      {
        a1[12] = check_crl;
        v12 = a2[11];
        if ( v12 )
        {
          goto LABEL_x4830;
        }
      }

      v13 = a2[12];
      a1[13] = cert_crl;
      if ( v13 )
      {
LABEL_x483A:
        v14 = (int *(__fastcall *)(int *, int))a2[13];
        a1[14] = v13;
        if ( v14 )
        {
          goto LABEL_x4844;
        }

LABEL_x4964:
        v14 = X509_STORE_CTX_get1_certs;

LABEL_x4844:
        a1[15] = v14;
        v15 = (void **(__fastcall *)(int *, int))a2[14];
        if ( v15 )
        {
          goto LABEL_x484C;
        }

        goto LABEL_x48FE;
      }

      a1[14] = check_policy;

LABEL_x495C:
      v14 = (int *(__fastcall *)(int *, int))a2[13];
      if ( v14 )
      {
        goto LABEL_x4844;
      }

      goto LABEL_x4964;
    }

LABEL_x4942:
    a1[6] = internal_verify;
    v10 = (int (__fastcall *)(int))a2[8];
    if ( v10 )
    {
      goto LABEL_x4818;
    }

    goto LABEL_x4950;
  }

  a1[17] = 0;
  a1[9] = check_issued;
  a1[8] = X509_STORE_CTX_get1_issuer;
  a1[7] = null_callback;
  a1[6] = internal_verify;
  a1[11] = 0;
  a1[10] = check_revocation;
  a1[12] = check_crl;
  a1[13] = cert_crl;
  a1[14] = check_policy;
  a1[15] = X509_STORE_CTX_get1_certs;

LABEL_x48FE:
  v15 = X509_STORE_CTX_get1_crls;

LABEL_x484C:
  a1[16] = v15;
  v16 = X509_VERIFY_PARAM_new();
  v17 = v16;
  a1[4] = v16;
  if ( !v16 )
  {
    v19 = 2360;
    goto LABEL_x4872;
  }

  if ( a2 )
  {
    v18 = a2[3];
    if ( !X509_VERIFY_PARAM_inherit(v16) )
    {
LABEL_x486A:
      v19 = 2377;

LABEL_x4872:
      ERR_put_error(11, 143, 65, (int)"crypto/x509/x509_vfy.c", v19);
      X509_STORE_CTX_cleanup(a1);
      return 0;
    }

    v17 = a1[4];
  }
  else
  {
    *(_DWORD *)(v16 + 8) |= 17u;
  }

  X509_VERIFY_PARAM_lookup("default");
  if ( !X509_VERIFY_PARAM_inherit(v17) )
  {
    goto LABEL_x486A;
  }

  v21 = a1[4];
  if ( !*(_DWORD *)(v21 + 20) )
  {
    v22 = X509_PURPOSE_get_by_id(*(_DWORD *)(v21 + 16));
    if ( X509_PURPOSE_get0(v22) )
    {
      v23 = a1[4];
      *(_DWORD *)(v23 + 20) = X509_PURPOSE_get_trust();
    }
  }

  if ( !CRYPTO_new_ex_data(5u, (int)a1, a1 + 31) )
  {
    v19 = 2396;
    goto LABEL_x4872;
  }

  return 1;
}
