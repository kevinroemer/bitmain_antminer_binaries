int __fastcall RSA_eay_private_encrypt(int a1, int a2, int a3, int a4, int a5)
{
  int *v7; // r0
  int *v8; // r5
  int *v9; // r8
  int *v10; // r10
  int v11; // r0
  int v12; // r6
  int v13; // r0
  int v14; // r6
  unsigned __int8 *v15; // r0
  bool v16; // zf
  int v17; // r4
  int v19; // r0
  int v20; // r3
  int v21; // r11
  int v22; // r3
  int v23; // r1
  int v24; // r3
  int v25; // r0
  unsigned int v26; // r7
  int v27; // r3
  _BYTE *v28; // r2
  int v29; // lr
  int v30; // r1
  unsigned int v31; // r12
  unsigned int v32; // r8
  _DWORD *v33; // r7
  int v34; // lr
  _DWORD *v35; // r2
  unsigned int v36; // r1
  bool v37; // cf
  int v38; // r4
  _BOOL4 v39; // r2
  _BYTE *v40; // r2
  bool v41; // cc
  _DWORD *v42; // r7
  _DWORD *v43; // r2
  unsigned int v44; // lr
  int v45; // r1
  int v46; // r0
  int v47; // r2
  int blinding; // r0
  int v49; // r7
  int v50; // [sp+Ch] [bp-28h]
  unsigned __int8 *ptr; // [sp+10h] [bp-24h]
  void **v52; // [sp+14h] [bp-20h]
  int v53; // [sp+18h] [bp-1Ch] BYREF
  _DWORD v54[4]; // [sp+1Ch] [bp-18h] BYREF
  int v55; // [sp+2Ch] [bp-8h]

  v53 = 0;
  v7 = BN_CTX_new();
  v8 = v7;
  if ( !v7 )
  {
    return -1;
  }

  BN_CTX_start((int)v7);
  v9 = BN_CTX_get(v8);
  v10 = BN_CTX_get(v8);
  v11 = BN_num_bits(*(_DWORD **)(a4 + 16));
  v12 = v11 + 14;
  v13 = v11 + 7;
  if ( v13 >= 0 )
  {
    v12 = v13;
  }

  v14 = v12 >> 3;
  v15 = CRYPTO_malloc(v14, (int)"rsa_eay.c", 370);
  v16 = v9 == nullptr;
  if ( v9 )
  {
    v16 = v10 == nullptr;
  }

  ptr = v15;
  if ( v16 || !v15 )
  {
    v17 = -1;
    ERR_put_error(4, 102, 65, (int)"rsa_eay.c", 372);
    BN_CTX_end(v8);
    BN_CTX_free((void **)v8);
    if ( !ptr )
    {
      return v17;
    }

    goto LABEL_x196;
  }

  switch ( a5 )
  {
    case 3:
      v19 = RSA_padding_add_none();
      goto LABEL_x1B6;

    case 5:
      v19 = RSA_padding_add_X931();

LABEL_x1B6:
      if ( v19 <= 0 || !BN_bin2bn(ptr, v14, (int)v9) )
      {
        goto LABEL_x448;
      }

      if ( BN_ucmp(v9, *(int **)(a4 + 16)) >= 0 )
      {
        ERR_put_error(4, 102, 132, (int)"rsa_eay.c", 400);
        v17 = -1;
        goto LABEL_x18A;
      }

      v20 = *(_DWORD *)(a4 + 60);
      if ( (v20 & 0x80) != 0 )
      {
        v21 = 0;
        v52 = nullptr;
      }
      else
      {
        blinding = rsa_get_blinding((_DWORD *)a4, &v53, v8);
        v21 = blinding;
        if ( !blinding )
        {
          ERR_put_error(4, 102, 68, (int)"rsa_eay.c", 407);
          v17 = -1;
          goto LABEL_x18A;
        }

        if ( v53 )
        {
          v52 = nullptr;
          v49 = BN_BLINDING_convert_ex((int)v9, nullptr, blinding, v8);
        }
        else
        {
          v52 = (void **)BN_CTX_get(v8);
          if ( !v52 )
          {
            ERR_put_error(4, 102, 65, (int)"rsa_eay.c", 414);
            v17 = -1;
            goto LABEL_x18A;
          }

          CRYPTO_lock(9, 25, (int)"rsa_eay.c", 326);
          v49 = BN_BLINDING_convert_ex((int)v9, v52, v21, v8);
          CRYPTO_lock(10, 25, (int)"rsa_eay.c", 328);
        }

        if ( !v49 )
        {
          goto LABEL_x448;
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
        if ( !(*(int (__fastcall **)(int *, int *, int, int *))(*(_DWORD *)(a4 + 8) + 20))(v10, v9, a4, v8) )
        {
          goto LABEL_x448;
        }
      }
      else
      {
        if ( (v20 & 0x100) != 0 )
        {
          v42 = *(_DWORD **)(a4 + 24);
        }
        else
        {
          v42 = v54;
          BN_init(v54);
          v43 = *(_DWORD **)(a4 + 24);
          v20 = *(_DWORD *)(a4 + 60);
          v44 = v55 & 1 | v43[4] & 0xFFFFFFFE;
          v45 = v43[1];
          v54[0] = *v43;
          v46 = v43[2];
          v47 = v43[3];
          v54[1] = v45;
          v55 = v44 | 6;
          v54[2] = v46;
          v54[3] = v47;
        }

        if ( (v20 & 2) != 0 && !BN_MONT_CTX_set_locked((void ***)(a4 + 64), 9, *(void ***)(a4 + 16), v8)
          || !(*(int (__fastcall **)(int *, int *, _DWORD *, _DWORD, int *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
                v10,
                v9,
                v42,
                *(_DWORD *)(a4 + 16),
                v8,
                *(_DWORD *)(a4 + 64)) )
        {
          goto LABEL_x448;
        }
      }

      if ( !v21 || BN_BLINDING_invert_ex((int)v10, (int)v52, v21, v8) )
      {
        if ( a5 == 5 )
        {
          BN_sub((unsigned int **)v9, *(_DWORD *)(a4 + 16), (int)v10);
          if ( BN_cmp(v10, v9) > 0 )
          {
            v10 = v9;
          }
        }

        v22 = BN_num_bits(v10);
        v23 = v22 + 14;
        v24 = v22 + 7;
        if ( v24 >= 0 )
        {
          v23 = v24;
        }

        v25 = v14 - BN_bn2bin(v10, (_BYTE *)(v14 - (v23 >> 3) + a3));
        if ( v25 <= 0 )
        {
          goto LABEL_x408;
        }

        v26 = -a3 & 3;
        if ( v25 < v26 )
        {
          v26 = v25;
        }

        if ( (unsigned int)v25 <= 3 )
        {
          v26 = v25;
        }

        if ( v26 )
        {
          if ( v26 <= 32 )
          {
            v29 = 0;
            v27 = 0;
          }
          else
          {
            v27 = 0;
            v28 = (_BYTE *)a3;
            do
            {
              *(_BYTE *)(a3 + v27) = 0;
              __pld((void *)(a3 + 34 + v27));
              v27 += 32;
              v28[1] = 0;
              v28[2] = 0;
              v28[3] = 0;
              v28[4] = 0;
              v29 = v27;
              v28[5] = 0;
              v28[6] = 0;
              v28[7] = 0;
              v28[8] = 0;
              v28[9] = 0;
              v28[10] = 0;
              v28[11] = 0;
              v28[12] = 0;
              v28[13] = 0;
              v28[14] = 0;
              v28[15] = 0;
              v28[16] = 0;
              v28[17] = 0;
              v28[18] = 0;
              v28[19] = 0;
              v28[20] = 0;
              v28[21] = 0;
              v28[22] = 0;
              v28[23] = 0;
              v28[24] = 0;
              v28[25] = 0;
              v28[26] = 0;
              v28[27] = 0;
              v28[28] = 0;
              v28[29] = 0;
              v28[30] = 0;
              v28[31] = 0;
              v28 += 32;
            }
            while ( v27 + 1 < v26 - 31 );
          }

          v30 = v29 - v27;
          do
          {
            *(_BYTE *)(a3 + v27++) = 0;
          }
          while ( v26 > v30 + v27 );

          if ( v25 == v26 )
          {
            goto LABEL_x408;
          }
        }
        else
        {
          v27 = 0;
        }

        v31 = v25 - v26;
        v32 = (v25 - v26) >> 2;
        v50 = 4 * v32;
        if ( !v32 )
        {
          goto LABEL_x384;
        }

        v33 = (_DWORD *)(v26 + a3);
        if ( v32 <= 8 )
        {
          v36 = 0;
        }
        else
        {
          v34 = 0;
          v35 = v33 + 8;
          do
          {
            v36 = v34 + 8;
            v37 = v34 + 9 >= v32 - 7;
            __pld(v35 + 32);
            *(v35 - 8) = 0;
            v33 = v35;
            *(v35 - 7) = 0;
            v34 += 8;
            *(v35 - 6) = 0;
            *(v35 - 5) = 0;
            *(v35 - 4) = 0;
            *(v35 - 3) = 0;
            *(v35 - 2) = 0;
            *(v35 - 1) = 0;
            v35 += 8;
          }
          while ( !v37 );
        }

        do
        {
          ++v36;
          *v33++ = 0;
        }
        while ( v32 > v36 );

        v27 += v50;
        if ( v31 != v50 )
        {
LABEL_x384:
          v38 = v27 + 1;
          v39 = v25 > v27;
          if ( v27 + 1 >= v25 - 31 )
          {
            v39 = 0;
          }

          if ( v39 )
          {
            v40 = (_BYTE *)(a3 + v27);
            do
            {
              *(_BYTE *)(a3 + v27) = 0;
              __pld((void *)(a3 + 40 + v27));
              v27 += 32;
              v40[1] = 0;
              v38 = v27 + 1;
              v40[2] = 0;
              v40[3] = 0;
              v40[4] = 0;
              v40[5] = 0;
              v40[6] = 0;
              v40[7] = 0;
              v40[8] = 0;
              v40[9] = 0;
              v40[10] = 0;
              v40[11] = 0;
              v40[12] = 0;
              v40[13] = 0;
              v40[14] = 0;
              v40[15] = 0;
              v40[16] = 0;
              v40[17] = 0;
              v40[18] = 0;
              v40[19] = 0;
              v40[20] = 0;
              v40[21] = 0;
              v40[22] = 0;
              v40[23] = 0;
              v40[24] = 0;
              v40[25] = 0;
              v40[26] = 0;
              v40[27] = 0;
              v40[28] = 0;
              v40[29] = 0;
              v40[30] = 0;
              v40[31] = 0;
              v40 += 32;
            }
            while ( v25 - 31 > v27 + 1 );
          }

          do
          {
            v41 = v25 <= v38;
            *(_BYTE *)(a3 + v27) = 0;
            v27 = v38++;
          }
          while ( !v41 );
        }

LABEL_x408:
        v17 = v14;
        goto LABEL_x18A;
      }

LABEL_x448:
      v17 = -1;
      goto LABEL_x18A;

    case 1:
      v19 = RSA_padding_add_PKCS1_type_1();
      goto LABEL_x1B6;
  }

  v17 = -1;
  ERR_put_error(4, 102, 118, (int)"rsa_eay.c", 388);

LABEL_x18A:
  BN_CTX_end(v8);
  BN_CTX_free((void **)v8);

LABEL_x196:
  OPENSSL_cleanse(ptr, v14);
  CRYPTO_free(ptr);
  return v17;
}
