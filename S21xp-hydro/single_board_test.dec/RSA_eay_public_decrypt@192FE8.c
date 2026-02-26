int __fastcall RSA_eay_public_decrypt(int a1, unsigned __int8 *a2, int a3, int a4, int a5)
{
  int v8; // r3
  int *v9; // r0
  int *v10; // r5
  int *v11; // r8
  unsigned int **v12; // r10
  int v13; // r0
  int v14; // r7
  int v15; // r0
  int v16; // r7
  unsigned __int8 *v17; // r0
  bool v18; // zf
  unsigned __int8 *v19; // r6
  int v20; // r4
  int v22; // r3
  int v23; // r0

  if ( BN_num_bits(*(_DWORD **)(a4 + 16)) > 16384 )
  {
    ERR_put_error(4, 103, 105, (int)"rsa_eay.c", 627);
    return -1;
  }

  if ( BN_ucmp(*(int **)(a4 + 16), *(int **)(a4 + 20)) <= 0 )
  {
    v8 = 632;

LABEL_x30BE:
    ERR_put_error(4, 103, 101, (int)"rsa_eay.c", v8);
    return -1;
  }

  if ( BN_num_bits(*(_DWORD **)(a4 + 16)) > 3072 && BN_num_bits(*(_DWORD **)(a4 + 20)) > 64 )
  {
    v8 = 639;
    goto LABEL_x30BE;
  }

  v9 = BN_CTX_new();
  v10 = v9;
  if ( v9 )
  {
    BN_CTX_start((int)v9);
    v11 = BN_CTX_get(v10);
    v12 = (unsigned int **)BN_CTX_get(v10);
    v13 = BN_num_bits(*(_DWORD **)(a4 + 16));
    v14 = v13 + 14;
    v15 = v13 + 7;
    if ( v15 >= 0 )
    {
      v14 = v15;
    }

    v16 = v14 >> 3;
    v17 = CRYPTO_malloc(v16, (int)"rsa_eay.c", 650);
    v18 = v11 == nullptr;
    if ( v11 )
    {
      v18 = v12 == nullptr;
    }

    v19 = v17;
    if ( v18 || !v17 )
    {
      v20 = -1;
      ERR_put_error(4, 103, 65, (int)"rsa_eay.c", 652);
      BN_CTX_end(v10);
      BN_CTX_free((void **)v10);
      if ( !v19 )
      {
        return v20;
      }

LABEL_x30F6:
      OPENSSL_cleanse(v19, v16);
      CRYPTO_free(v19);
      return v20;
    }

    if ( v16 < a1 )
    {
      ERR_put_error(4, 103, 108, (int)"rsa_eay.c", 661);
      v20 = -1;
      goto LABEL_x30A2;
    }

    if ( !BN_bin2bn(a2, a1, (int)v11) )
    {
      goto LABEL_x3156;
    }

    if ( BN_ucmp(v11, *(int **)(a4 + 16)) >= 0 )
    {
      v20 = -1;
      ERR_put_error(4, 103, 132, (int)"rsa_eay.c", 670);

LABEL_x30A2:
      BN_CTX_end(v10);
      BN_CTX_free((void **)v10);
      goto LABEL_x30F6;
    }

    if ( (*(_DWORD *)(a4 + 60) & 2) != 0 && !BN_MONT_CTX_set_locked((void ***)(a4 + 64), 9, *(void ***)(a4 + 16), v10)
      || !(*(int (__fastcall **)(unsigned int **, int *, _DWORD, _DWORD, int *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
            v12,
            v11,
            *(_DWORD *)(a4 + 20),
            *(_DWORD *)(a4 + 16),
            v10,
            *(_DWORD *)(a4 + 64)) )
    {
LABEL_x3156:
      v20 = -1;
      goto LABEL_x30A2;
    }

    if ( a5 == 5 )
    {
      if ( (**v12 & 0xF) != 12 && !BN_sub(v12, *(_DWORD *)(a4 + 16), (int)v12) )
      {
        goto LABEL_x3156;
      }

      v22 = BN_bn2bin((int *)v12, v19);
      v20 = RSA_padding_check_X931(a3, v16, v19, v22, v16);
    }
    else
    {
      v23 = BN_bn2bin((int *)v12, v19);
      if ( a5 == 3 )
      {
        v20 = RSA_padding_check_none(a3, v16, v19, v23, v16);
      }
      else
      {
        if ( a5 != 1 )
        {
          ERR_put_error(4, 103, 118, (int)"rsa_eay.c", 701);
          v20 = -1;
          goto LABEL_x30A2;
        }

        v20 = RSA_padding_check_PKCS1_type_1(a3, v16, v19, v23, v16);
      }
    }

    if ( v20 < 0 )
    {
      ERR_put_error(4, 103, 114, (int)"rsa_eay.c", 705);
    }

    goto LABEL_x30A2;
  }

  return -1;
}
