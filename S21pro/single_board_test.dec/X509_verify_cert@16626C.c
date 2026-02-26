int __fastcall X509_verify_cert(int a1)
{
  int v2; // r0
  int v3; // r6
  int *v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r0
  int v8; // r0
  int v9; // r5
  int v10; // r0
  int v11; // r1
  int v12; // r2
  _DWORD *v13; // r6
  int v14; // r8
  int *v15; // r1
  int v16; // r2
  int matched; // r9
  int v18; // r5
  int result; // r0
  int v20; // r1
  int v21; // r0
  int v22; // r6
  int v23; // r0
  int v24; // r0
  int v25; // r0

  v2 = *(_DWORD *)(a1 + 4);
  if ( !v2 )
  {
    ERR_put_error(11, 127, 105, (int)"crypto/x509/x509_vfy.c", 260);
    goto LABEL_x3EC;
  }

  if ( *(_DWORD *)(a1 + 80) )
  {
    ERR_put_error(11, 127, 66, (int)"crypto/x509/x509_vfy.c", 270);

LABEL_x3EC:
    *(_DWORD *)(a1 + 96) = 69;
    return -1;
  }

  v3 = *(_DWORD *)(a1 + 128);
  if ( !X509_up_ref(v2) )
  {
    ERR_put_error(11, 127, 68, (int)"crypto/x509/x509_vfy.c", 276);
    *(_DWORD *)(a1 + 96) = 1;
    return -1;
  }

  v4 = (int *)OPENSSL_sk_new_null();
  *(_DWORD *)(a1 + 80) = v4;
  if ( !v4 || !OPENSSL_sk_push(v4, *(_DWORD *)(a1 + 4)) )
  {
    X509_free(*(_DWORD *)(a1 + 4), v5, v6);
    ERR_put_error(11, 127, 65, (int)"crypto/x509/x509_vfy.c", 288);
    *(_DWORD *)(a1 + 96) = 17;
    return -1;
  }

  v7 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 76) = 1;
  v8 = X509_get0_pubkey(v7);
  v9 = *(_DWORD *)(*(_DWORD *)(a1 + 16) + 28);
  if ( v9 <= 0 )
  {
    goto LABEL_x35C;
  }

  if ( v8 )
  {
    v10 = EVP_PKEY_security_bits(v8);
    if ( v9 >= 5 )
    {
      v9 = 5;
    }

    if ( v10 >= *(_DWORD *)&minbits_table[4 * v9 - 4] )
    {
      goto LABEL_x35C;
    }
  }

  v20 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 92) = 0;
  if ( !v20 )
  {
    v20 = OPENSSL_sk_value(*(_DWORD **)(a1 + 80), 0);
  }

  *(_DWORD *)(a1 + 100) = v20;
  *(_DWORD *)(a1 + 96) = 66;
  result = (*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1);
  if ( result )
  {
LABEL_x35C:
    if ( !v3 || OPENSSL_sk_num(*(_DWORD *)(v3 + 4)) <= 0 )
    {
      goto LABEL_x364;
    }

    v13 = *(_DWORD **)(a1 + 128);
    v14 = *(_DWORD *)(a1 + 4);
    X509_free(v13[4], v11, v12);
    v13[4] = 0;
    v13[3] = 0;
    v13[6] = -1;
    v15 = *(int **)(a1 + 128);
    v16 = *(_DWORD *)(a1 + 4);
    v13[7] = -1;
    matched = dane_match_isra_1(*(_DWORD *)(a1 + 76), v15, v16, 0);
    if ( matched )
    {
      X509_get_pubkey_parameters(nullptr, *(_DWORD **)(a1 + 80));
      if ( matched <= 0 )
      {
        *(_DWORD *)(a1 + 92) = 0;
        *(_DWORD *)(a1 + 100) = v14;
        *(_DWORD *)(a1 + 96) = 17;
        return -1;
      }

      v18 = X509_chain_check_suiteb(nullptr, v14, nullptr, *(_DWORD *)(*(_DWORD *)(a1 + 16) + 12));
      if ( v18 )
      {
        *(_DWORD *)(a1 + 92) = 0;
        v24 = v14;
        if ( !v14 )
        {
          v24 = OPENSSL_sk_value(*(_DWORD **)(a1 + 80), 0);
        }

        *(_DWORD *)(a1 + 100) = v24;
        *(_DWORD *)(a1 + 96) = v18;
        if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1) )
        {
          goto LABEL_x346;
        }
      }

      if ( (v13[8] & 1) == 0 && !check_id(a1) )
      {
        goto LABEL_x346;
      }

      *(_DWORD *)(a1 + 100) = v14;
      *(_DWORD *)(a1 + 92) = 0;
      result = (*(int (__fastcall **)(int, int))(a1 + 28))(1, a1);

LABEL_x36A:
      if ( result > 0 )
      {
        return result;
      }

      goto LABEL_x348;
    }

    if ( (v13[5] & 5) != 0 || (int)v13[6] >= 0 )
    {
LABEL_x364:
      result = verify_chain(a1);
      goto LABEL_x36A;
    }

    X509_get_pubkey_parameters(nullptr, *(_DWORD **)(a1 + 80));
    v21 = X509_chain_check_suiteb(nullptr, v14, nullptr, *(_DWORD *)(*(_DWORD *)(a1 + 16) + 12));
    v22 = v21;
    if ( !v21 )
    {
      *(_DWORD *)(a1 + 92) = 0;
      v23 = v14;
      if ( v14 )
      {
LABEL_x3C8:
        *(_DWORD *)(a1 + 100) = v23;
        *(_DWORD *)(a1 + 96) = 65;
        result = (*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1);
        goto LABEL_x36A;
      }

LABEL_x4C8:
      v23 = OPENSSL_sk_value(*(_DWORD **)(a1 + 80), 0);
      goto LABEL_x3C8;
    }

    *(_DWORD *)(a1 + 92) = 0;
    if ( v14 )
    {
      *(_DWORD *)(a1 + 100) = v14;
      *(_DWORD *)(a1 + 96) = v21;
      if ( (*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1) )
      {
        *(_DWORD *)(a1 + 92) = 0;
        v23 = v14;
        goto LABEL_x3C8;
      }
    }
    else
    {
      v25 = OPENSSL_sk_value(*(_DWORD **)(a1 + 80), 0);
      *(_DWORD *)(a1 + 96) = v22;
      *(_DWORD *)(a1 + 100) = v25;
      if ( (*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1) )
      {
        *(_DWORD *)(a1 + 92) = 0;
        goto LABEL_x4C8;
      }
    }

LABEL_x346:
    result = 0;

LABEL_x348:
    if ( !*(_DWORD *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 96) = 1;
    }
  }

  return result;
}
