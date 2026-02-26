int __fastcall rsa_ossl_private_encrypt(size_t a1, void *a2, int a3, int a4, int a5)
{
  int v7; // r0
  int v8; // r6
  int *v9; // r9
  int *v10; // r10
  int v11; // r0
  int v12; // r5
  int v13; // r0
  int v14; // r5
  _BYTE *v15; // r0
  bool v16; // zf
  int v17; // r2
  int v18; // r4
  int v20; // r0
  int v21; // r3
  int v22; // r8
  _DWORD *v23; // r0
  int *v24; // r1
  int v25; // r7
  int v26; // r0
  int v27; // r0
  _BYTE *v28; // [sp+8h] [bp-14h]
  void *srca; // [sp+Ch] [bp-10h]
  int v32; // [sp+14h] [bp-8h]

  v7 = BN_CTX_new(a1);
  v8 = v7;
  if ( !v7 )
  {
    v14 = 0;
    v28 = nullptr;
    v18 = -1;
    goto LABEL_x512;
  }

  BN_CTX_start(v7);
  v9 = (int *)BN_CTX_get(v8);
  v10 = (int *)BN_CTX_get(v8);
  v11 = BN_num_bits(*(_DWORD **)(a4 + 16));
  v12 = v11 + 14;
  v13 = v11 + 7;
  if ( v13 < 0 )
  {
    v13 = v12;
  }

  v14 = v13 >> 3;
  v15 = CRYPTO_malloc((void *)(v13 >> 3));
  v16 = v15 == nullptr;
  if ( v15 )
  {
    v16 = v10 == nullptr;
  }

  v28 = v15;
  if ( v16 )
  {
    v17 = 257;

LABEL_x632:
    ERR_put_error(4, 102, 65, (int)"crypto/rsa/rsa_ossl.c", v17);
    goto LABEL_x63E;
  }

  switch ( a5 )
  {
    case 3:
      v20 = RSA_padding_add_none((int)v15, v14, a2, a1);
      break;

    case 5:
      v20 = RSA_padding_add_X931((int)v15, v14, a2, a1);
      break;

    case 1:
      v20 = RSA_padding_add_PKCS1_type_1();
      break;

    default:
      v18 = -1;
      ERR_put_error(4, 102, 118, (int)"crypto/rsa/rsa_ossl.c", 273);
      goto LABEL_x512;
  }

  if ( v20 <= 0 || !BN_bin2bn(v28, v14, v9) )
  {
    goto LABEL_x63E;
  }

  if ( BN_ucmp(v9, *(int **)(a4 + 16)) >= 0 )
  {
    v18 = -1;
    ERR_put_error(4, 102, 132, (int)"crypto/rsa/rsa_ossl.c", 285);
    goto LABEL_x512;
  }

  v21 = *(_DWORD *)(a4 + 64);
  if ( (v21 & 2) != 0 )
  {
    if ( !BN_MONT_CTX_set_locked((int **)(a4 + 68), *(_DWORD *)(a4 + 92), *(int ***)(a4 + 16), v8) )
    {
      goto LABEL_x63E;
    }

    v21 = *(_DWORD *)(a4 + 64);
  }

  if ( (v21 & 0x80) == 0 )
  {
    CRYPTO_THREAD_write_lock(*(_DWORD *)(a4 + 92));
    v22 = *(_DWORD *)(a4 + 84);
    if ( !v22 )
    {
      v22 = RSA_setup_blinding(a4, v8);
      *(_DWORD *)(a4 + 84) = v22;
      if ( !v22 )
      {
        CRYPTO_THREAD_unlock(*(_DWORD *)(a4 + 92));

LABEL_x722:
        v18 = -1;
        ERR_put_error(4, 102, 68, (int)"crypto/rsa/rsa_ossl.c", 297);
        goto LABEL_x512;
      }
    }

    if ( BN_BLINDING_is_current_thread(v22) )
    {
      srca = nullptr;
      CRYPTO_THREAD_unlock(*(_DWORD *)(a4 + 92));
      v26 = BN_BLINDING_convert_ex(v9, 0, v22, v8);
    }
    else
    {
      v22 = *(_DWORD *)(a4 + 88);
      if ( v22 )
      {
        CRYPTO_THREAD_unlock(*(_DWORD *)(a4 + 92));
      }
      else
      {
        v22 = RSA_setup_blinding(a4, v8);
        v27 = *(_DWORD *)(a4 + 92);
        *(_DWORD *)(a4 + 88) = v22;
        CRYPTO_THREAD_unlock(v27);
        if ( !v22 )
        {
          goto LABEL_x722;
        }
      }

      srca = (void *)BN_CTX_get(v8);
      if ( !srca )
      {
        v17 = 304;
        goto LABEL_x632;
      }

      BN_BLINDING_lock(v22);
      v25 = BN_BLINDING_convert_ex(v9, srca, v22, v8);
      BN_BLINDING_unlock(v22);
      v26 = v25;
    }

    if ( !v26 )
    {
      goto LABEL_x63E;
    }

    v21 = *(_DWORD *)(a4 + 64);
    goto LABEL_x574;
  }

  v22 = 0;
  srca = nullptr;

LABEL_x574:
  if ( (v21 & 0x20) != 0
    || *(_DWORD *)(a4 + 4) == 1
    || *(_DWORD *)(a4 + 28)
    && *(_DWORD *)(a4 + 32)
    && *(_DWORD *)(a4 + 36)
    && *(_DWORD *)(a4 + 40)
    && *(_DWORD *)(a4 + 44) )
  {
    if ( !(*(int (__fastcall **)(int *, int *, int, int))(*(_DWORD *)(a4 + 8) + 20))(v10, v9, a4, v8) )
    {
LABEL_x63E:
      v18 = -1;
      goto LABEL_x512;
    }
  }
  else
  {
    v23 = (_DWORD *)BN_new();
    v32 = (int)v23;
    if ( !v23 )
    {
      v17 = 321;
      goto LABEL_x632;
    }

    v24 = *(int **)(a4 + 24);
    if ( !v24 )
    {
      v18 = -1;
      ERR_put_error(4, 102, 179, (int)"crypto/rsa/rsa_ossl.c", 325);
      BN_free(v32);
      goto LABEL_x512;
    }

    BN_with_flags(v23, v24, 4);
    if ( !(*(int (__fastcall **)(int *, int *, int, _DWORD, int, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
            v10,
            v9,
            v32,
            *(_DWORD *)(a4 + 16),
            v8,
            *(_DWORD *)(a4 + 68)) )
    {
      v18 = -1;
      BN_free(v32);
      goto LABEL_x512;
    }

    BN_free(v32);
  }

  if ( v22 && !BN_BLINDING_invert_ex(v10, srca, v22, v8) )
  {
    goto LABEL_x63E;
  }

  if ( a5 == 5 )
  {
    if ( !BN_sub(v9, *(_DWORD *)(a4 + 16), v10) )
    {
      goto LABEL_x63E;
    }

    if ( BN_cmp(v10, v9) > 0 )
    {
      v10 = v9;
    }
  }

  v18 = BN_bn2binpad(v10, a3, v14);

LABEL_x512:
  BN_CTX_end(v8);
  BN_CTX_free(v8);
  CRYPTO_clear_free(v28, v14, (size_t)"crypto/rsa/rsa_ossl.c");
  return v18;
}
