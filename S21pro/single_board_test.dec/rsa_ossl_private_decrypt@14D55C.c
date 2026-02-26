int __fastcall rsa_ossl_private_decrypt(int a1, _BYTE *a2, void *a3, int a4, int a5)
{
  int v7; // r0
  int v8; // r5
  int *v9; // r8
  _DWORD *v10; // r7
  int v11; // r0
  int v12; // r3
  int v13; // r0
  int v14; // r10
  void *v15; // r0
  bool v16; // zf
  void *v17; // r11
  int v18; // r3
  int v19; // r2
  int v20; // r3
  int v21; // r6
  int v22; // r9
  size_t v23; // r0
  int v24; // r4
  _DWORD *v25; // r0
  int *v26; // r1
  int v27; // r0
  int v29; // r0
  int v31; // [sp+14h] [bp-10h]
  int v32; // [sp+14h] [bp-10h]
  int v34; // [sp+1Ch] [bp-8h]

  v7 = BN_CTX_new(a1);
  v8 = v7;
  if ( !v7 )
  {
    v14 = 0;
    v17 = nullptr;
    v24 = -1;
    goto LABEL_xD748;
  }

  BN_CTX_start(v7);
  v9 = (int *)BN_CTX_get(v8);
  v10 = (_DWORD *)BN_CTX_get(v8);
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

  v17 = v15;
  v18 = v16;
  v34 = v18;
  if ( v16 )
  {
    v19 = 391;

LABEL_xD7C8:
    ERR_put_error(4, 101, 65, (int)"crypto/rsa/rsa_ossl.c", v19);
    goto LABEL_xD7D4;
  }

  if ( !BN_bin2bn(a2, a1, v9) )
  {
    goto LABEL_xD7D4;
  }

  if ( BN_ucmp(v9, *(int **)(a4 + 16)) >= 0 )
  {
    ERR_put_error(4, 101, 132, (int)"crypto/rsa/rsa_ossl.c", 411);
    v24 = -1;
    goto LABEL_xD748;
  }

  v20 = *(_DWORD *)(a4 + 64);
  if ( (v20 & 0x80) != 0 )
  {
    v21 = v34;
    v22 = v34;
    goto LABEL_xD5F4;
  }

  CRYPTO_THREAD_write_lock(*(_DWORD *)(a4 + 92));
  v21 = *(_DWORD *)(a4 + 84);
  if ( !v21 )
  {
    v21 = RSA_setup_blinding(a4, v8);
    *(_DWORD *)(a4 + 84) = v21;
    if ( !v21 )
    {
      CRYPTO_THREAD_unlock(*(_DWORD *)(a4 + 92));

LABEL_xD82E:
      v24 = -1;
      ERR_put_error(4, 101, 68, (int)"crypto/rsa/rsa_ossl.c", 418);
      goto LABEL_xD748;
    }
  }

  if ( BN_BLINDING_is_current_thread(v21) )
  {
    v22 = 0;
    CRYPTO_THREAD_unlock(*(_DWORD *)(a4 + 92));
    v27 = BN_BLINDING_convert_ex(v9, 0, v21, v8);
  }
  else
  {
    v21 = *(_DWORD *)(a4 + 88);
    if ( v21 )
    {
      CRYPTO_THREAD_unlock(*(_DWORD *)(a4 + 92));
    }
    else
    {
      v21 = RSA_setup_blinding(a4, v8);
      v29 = *(_DWORD *)(a4 + 92);
      *(_DWORD *)(a4 + 88) = v21;
      CRYPTO_THREAD_unlock(v29);
      if ( !v21 )
      {
        goto LABEL_xD82E;
      }
    }

    v22 = BN_CTX_get(v8);
    if ( !v22 )
    {
      v19 = 425;
      goto LABEL_xD7C8;
    }

    BN_BLINDING_lock(v21);
    v32 = BN_BLINDING_convert_ex(v9, v22, v21, v8);
    BN_BLINDING_unlock(v21);
    v27 = v32;
  }

  if ( !v27 )
  {
    goto LABEL_xD7D4;
  }

  v20 = *(_DWORD *)(a4 + 64);

LABEL_xD5F4:
  if ( (v20 & 0x20) != 0
    || *(_DWORD *)(a4 + 4) == 1
    || *(_DWORD *)(a4 + 28)
    && *(_DWORD *)(a4 + 32)
    && *(_DWORD *)(a4 + 36)
    && *(_DWORD *)(a4 + 40)
    && *(_DWORD *)(a4 + 44) )
  {
    if ( (*(int (__fastcall **)(_DWORD *, int *, int, int))(*(_DWORD *)(a4 + 8) + 20))(v10, v9, a4, v8) )
    {
      goto LABEL_xD62A;
    }

LABEL_xD7D4:
    v24 = -1;
    goto LABEL_xD748;
  }

  v25 = (_DWORD *)BN_new();
  v31 = (int)v25;
  if ( !v25 )
  {
    v19 = 443;
    goto LABEL_xD7C8;
  }

  v26 = *(int **)(a4 + 24);
  if ( !v26 )
  {
    v24 = -1;
    ERR_put_error(4, 101, 179, (int)"crypto/rsa/rsa_ossl.c", 447);
    BN_free(v31);
    goto LABEL_xD748;
  }

  BN_with_flags(v25, v26, 4);
  if ( (*(_DWORD *)(a4 + 64) & 2) != 0
    && !BN_MONT_CTX_set_locked((int **)(a4 + 68), *(_DWORD *)(a4 + 92), *(int ***)(a4 + 16), v8)
    || !(*(int (__fastcall **)(_DWORD *, int *, int, _DWORD, int, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
          v10,
          v9,
          v31,
          *(_DWORD *)(a4 + 16),
          v8,
          *(_DWORD *)(a4 + 68)) )
  {
    v24 = -1;
    BN_free(v31);
    goto LABEL_xD748;
  }

  BN_free(v31);

LABEL_xD62A:
  if ( v21 && !BN_BLINDING_invert_ex(v10, v22, v21, v8) )
  {
    goto LABEL_xD7D4;
  }

  v23 = BN_bn2binpad(v10, (int)v17, v14);
  v24 = v23;
  switch ( a5 )
  {
    case 1:
      v24 = RSA_padding_check_PKCS1_type_2(a3, v14, v17, v23, v14);
      goto LABEL_xD72C;

    case 2:
      v24 = RSA_padding_check_SSLv23(a3, v14, v17, v23, v14);
      goto LABEL_xD72C;

    case 3:
      memcpy(a3, v17, v23);
      goto LABEL_xD72C;

    case 4:
      v24 = RSA_padding_check_PKCS1_OAEP(a3, v14, v17, v23, v14, 0, 0);

LABEL_xD72C:
      ERR_put_error(4, 101, 114, (int)"crypto/rsa/rsa_ossl.c", 491);
      err_clear_last_constant_time(v24 >= 0);
      break;

    default:
      v24 = -1;
      ERR_put_error(4, 101, 118, (int)"crypto/rsa/rsa_ossl.c", 488);
      break;
  }

LABEL_xD748:
  BN_CTX_end(v8);
  BN_CTX_free(v8);
  CRYPTO_clear_free(v17, v14, (size_t)"crypto/rsa/rsa_ossl.c");
  return v24;
}
