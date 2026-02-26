int __fastcall rsa_ossl_public_decrypt(int a1, _BYTE *a2, void *a3, int a4, int a5)
{
  int v8; // r0
  int v9; // r0
  int v10; // r6
  _DWORD *v11; // r10
  int v12; // r0
  int v13; // r5
  int v14; // r0
  int v15; // r5
  void *v16; // r0
  bool v17; // zf
  void *v18; // r7
  int v19; // r4
  int v21; // r2
  size_t v22; // r0
  int v23; // r0
  int *v25; // [sp+10h] [bp-Ch]

  if ( BN_num_bits(*(_DWORD **)(a4 + 16)) <= 16384 )
  {
    if ( BN_ucmp(*(int **)(a4 + 16), *(int **)(a4 + 20)) <= 0 )
    {
      v21 = 516;
      goto LABEL_xCEAE;
    }

    v8 = BN_num_bits(*(_DWORD **)(a4 + 16));
    if ( v8 > 3072 )
    {
      v8 = BN_num_bits(*(_DWORD **)(a4 + 20));
      if ( v8 > 64 )
      {
        v21 = 523;

LABEL_xCEAE:
        ERR_put_error(4, 103, 101, (int)"crypto/rsa/rsa_ossl.c", v21);
        return -1;
      }
    }

    v9 = BN_CTX_new(v8);
    v10 = v9;
    if ( !v9 )
    {
      v15 = 0;
      v18 = nullptr;
      v19 = -1;
      goto LABEL_xCE78;
    }

    BN_CTX_start(v9);
    v25 = (int *)BN_CTX_get(v10);
    v11 = (_DWORD *)BN_CTX_get(v10);
    v12 = BN_num_bits(*(_DWORD **)(a4 + 16));
    v13 = v12 + 14;
    v14 = v12 + 7;
    if ( v14 < 0 )
    {
      v14 = v13;
    }

    v15 = v14 >> 3;
    v16 = CRYPTO_malloc((void *)(v14 >> 3));
    v17 = v16 == nullptr;
    if ( v16 )
    {
      v17 = v11 == nullptr;
    }

    v18 = v16;
    if ( v17 )
    {
      ERR_put_error(4, 103, 65, (int)"crypto/rsa/rsa_ossl.c", 536);
      v19 = -1;
      goto LABEL_xCE78;
    }

    if ( v15 < a1 )
    {
      v19 = -1;
      ERR_put_error(4, 103, 108, (int)"crypto/rsa/rsa_ossl.c", 545);

LABEL_xCE78:
      BN_CTX_end(v10);
      BN_CTX_free(v10);
      CRYPTO_clear_free(v18, v15, (size_t)"crypto/rsa/rsa_ossl.c");
      return v19;
    }

    if ( !BN_bin2bn(a2, a1, v25) )
    {
      goto LABEL_xCF4A;
    }

    if ( BN_ucmp(v25, *(int **)(a4 + 16)) >= 0 )
    {
      ERR_put_error(4, 103, 132, (int)"crypto/rsa/rsa_ossl.c", 554);
      v19 = -1;
      goto LABEL_xCE78;
    }

    if ( (*(_DWORD *)(a4 + 64) & 2) != 0
      && !BN_MONT_CTX_set_locked((int **)(a4 + 68), *(_DWORD *)(a4 + 92), *(int ***)(a4 + 16), v10)
      || !(*(int (__fastcall **)(_DWORD *, int *, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
            v11,
            v25,
            *(_DWORD *)(a4 + 20),
            *(_DWORD *)(a4 + 16),
            v10,
            *(_DWORD *)(a4 + 68)) )
    {
LABEL_xCF4A:
      v19 = -1;
      goto LABEL_xCE78;
    }

    if ( a5 == 5 )
    {
      if ( (*(_DWORD *)bn_get_words(v11) & 0xF) != 12 && !BN_sub(v11, *(_DWORD *)(a4 + 16), v11) )
      {
        goto LABEL_xCF4A;
      }

      v23 = BN_bn2binpad(v11, (int)v18, v15);
      v19 = RSA_padding_check_X931(a3, v15, v18, v23, v15);
    }
    else
    {
      v22 = BN_bn2binpad(v11, (int)v18, v15);
      v19 = v22;
      if ( a5 == 1 )
      {
        v19 = RSA_padding_check_PKCS1_type_1(a3, v15, v18, v22, v15);
      }
      else
      {
        if ( a5 != 3 )
        {
          v19 = -1;
          ERR_put_error(4, 103, 118, (int)"crypto/rsa/rsa_ossl.c", 584);
          goto LABEL_xCE78;
        }

        memcpy(a3, v18, v22);
      }
    }

    if ( v19 < 0 )
    {
      ERR_put_error(4, 103, 114, (int)"crypto/rsa/rsa_ossl.c", 588);
    }

    goto LABEL_xCE78;
  }

  ERR_put_error(4, 103, 105, (int)"crypto/rsa/rsa_ossl.c", 511);
  return -1;
}
