int __fastcall RSA_eay_private_decrypt(int a1, unsigned __int8 *a2, int a3, int a4, int a5)
{
  int *v8; // r0
  int *v9; // r5
  int *v10; // r6
  int *v11; // r10
  int v12; // r0
  int v13; // r7
  int v14; // r0
  int v15; // r7
  unsigned __int8 *v16; // r0
  bool v17; // zf
  unsigned __int8 *v18; // r8
  int v19; // r3
  int v20; // r3
  void **v21; // r9
  int blinding; // r11
  int v23; // r0
  _DWORD *v24; // r12
  void **v25; // r0
  int v26; // r4
  int v27; // r12
  _DWORD *v28; // r2
  unsigned int v29; // lr
  int v30; // r1
  int v31; // r0
  int v32; // r2
  _DWORD *v34; // [sp+14h] [bp-28h]
  int v35; // [sp+14h] [bp-28h]
  void **v36; // [sp+18h] [bp-24h]
  int v38; // [sp+20h] [bp-1Ch] BYREF
  _DWORD v39[4]; // [sp+24h] [bp-18h] BYREF
  int v40; // [sp+34h] [bp-8h]

  v38 = 0;
  v8 = BN_CTX_new();
  v9 = v8;
  if ( !v8 )
  {
    return -1;
  }

  BN_CTX_start((int)v8);
  v10 = BN_CTX_get(v9);
  v11 = BN_CTX_get(v9);
  v12 = BN_num_bits(*(_DWORD **)(a4 + 16));
  v13 = v12 + 14;
  v14 = v12 + 7;
  if ( v14 >= 0 )
  {
    v13 = v14;
  }

  v15 = v13 >> 3;
  v16 = CRYPTO_malloc(v15, (int)"rsa_eay.c", 506);
  v17 = v10 == nullptr;
  if ( v10 )
  {
    v17 = v11 == nullptr;
  }

  v18 = v16;
  v19 = v17;
  v36 = (void **)v19;
  if ( v17 || !v16 )
  {
    v26 = -1;
    ERR_put_error(4, 101, 65, (int)"rsa_eay.c", 508);
    BN_CTX_end(v9);
    BN_CTX_free((void **)v9);
    if ( !v18 )
    {
      return v26;
    }

    goto LABEL_x67B0;
  }

  if ( v15 < a1 )
  {
    ERR_put_error(4, 101, 108, (int)"rsa_eay.c", 518);
    v26 = -1;
    goto LABEL_x67A4;
  }

  if ( !BN_bin2bn(a2, a1, (int)v10) )
  {
    goto LABEL_x66EA;
  }

  if ( BN_ucmp(v10, *(int **)(a4 + 16)) >= 0 )
  {
    ERR_put_error(4, 101, 132, (int)"rsa_eay.c", 528);
    v26 = -1;
    goto LABEL_x67A4;
  }

  v20 = *(_DWORD *)(a4 + 60);
  v21 = (void **)(v20 & 0x80);
  if ( (v20 & 0x80) != 0 )
  {
    blinding = (int)v36;
    v21 = v36;
  }
  else
  {
    blinding = rsa_get_blinding((_DWORD *)a4, &v38, v9);
    if ( !blinding )
    {
      ERR_put_error(4, 101, 68, (int)"rsa_eay.c", 535);
      v26 = -1;
      goto LABEL_x67A4;
    }

    if ( v38 )
    {
      v27 = BN_BLINDING_convert_ex((int)v10, nullptr, blinding, v9);
    }
    else
    {
      v21 = (void **)BN_CTX_get(v9);
      if ( !v21 )
      {
        ERR_put_error(4, 101, 65, (int)"rsa_eay.c", 542);
        v26 = -1;
        goto LABEL_x67A4;
      }

      CRYPTO_lock(9, 25, (int)"rsa_eay.c", 326);
      v35 = BN_BLINDING_convert_ex((int)v10, v21, blinding, v9);
      CRYPTO_lock(10, 25, (int)"rsa_eay.c", 328);
      v27 = v35;
    }

    if ( !v27 )
    {
      goto LABEL_x66EA;
    }

    v20 = *(_DWORD *)(a4 + 60);
  }

  if ( (v20 & 0x20) != 0
    || *(_DWORD *)(a4 + 28)
    && *(_DWORD *)(a4 + 32)
    && *(_DWORD *)(a4 + 36)
    && *(_DWORD *)(a4 + 40)
    && *(_DWORD *)(a4 + 44) )
  {
    if ( (*(int (__fastcall **)(int *, int *, int, int *))(*(_DWORD *)(a4 + 8) + 20))(v11, v10, a4, v9) )
    {
      goto LABEL_x6678;
    }
  }
  else
  {
    if ( (v20 & 0x100) != 0 )
    {
      v24 = *(_DWORD **)(a4 + 24);
    }
    else
    {
      v28 = *(_DWORD **)(a4 + 24);
      v24 = v39;
      v29 = v40 & 1 | v28[4] & 0xFFFFFFFE;
      v30 = v28[1];
      v39[0] = *v28;
      v31 = v28[2];
      v32 = v28[3];
      v39[1] = v30;
      v40 = v29 | 6;
      v39[2] = v31;
      v39[3] = v32;
    }

    if ( (v20 & 2) == 0
      || (v34 = v24, v25 = BN_MONT_CTX_set_locked((void ***)(a4 + 64), 9, *(void ***)(a4 + 16), v9), v24 = v34, v25) )
    {
      if ( (*(int (__fastcall **)(int *, int *, _DWORD *, _DWORD, int *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
             v11,
             v10,
             v24,
             *(_DWORD *)(a4 + 16),
             v9,
             *(_DWORD *)(a4 + 64)) )
      {
LABEL_x6678:
        if ( !blinding || BN_BLINDING_invert_ex((int)v11, (int)v21, blinding, v9) )
        {
          v23 = BN_bn2bin(v11, v18);
          switch ( a5 )
          {
            case 1:
              v26 = RSA_padding_check_PKCS1_type_2(a3, v15, v18, v23, v15);
              goto LABEL_x67D4;

            case 2:
              v26 = RSA_padding_check_SSLv23(a3, v15, v18, v23, v15);
              goto LABEL_x67D4;

            case 3:
              v26 = RSA_padding_check_none(a3, v15, v18, v23, v15);
              goto LABEL_x67D4;

            case 4:
              v26 = RSA_padding_check_PKCS1_OAEP(a3, v15, v18, v23, v15, 0, 0);

LABEL_x67D4:
              if ( v26 < 0 )
              {
                ERR_put_error(4, 101, 114, (int)"rsa_eay.c", 602);
              }

              break;

            default:
              v26 = -1;
              ERR_put_error(4, 101, 118, (int)"rsa_eay.c", 598);
              break;
          }

          goto LABEL_x67A4;
        }
      }
    }
  }

LABEL_x66EA:
  v26 = -1;

LABEL_x67A4:
  BN_CTX_end(v9);
  BN_CTX_free((void **)v9);

LABEL_x67B0:
  OPENSSL_cleanse(v18, v15);
  CRYPTO_free(v18);
  return v26;
}
