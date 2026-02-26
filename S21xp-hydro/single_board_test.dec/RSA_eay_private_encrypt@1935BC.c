int __fastcall RSA_eay_private_encrypt(size_t a1, void *a2, int a3, int a4, int a5)
{
  int *v9; // r0
  int *v10; // r5
  int *v11; // r8
  int *v12; // r10
  int v13; // r0
  int v14; // r6
  int v15; // r0
  int v16; // r6
  unsigned __int8 *v17; // r0
  bool v18; // zf
  int v19; // r4
  int v21; // r0
  int v22; // r3
  int v23; // r11
  int v24; // r3
  int v25; // r1
  int v26; // r3
  int v27; // r0
  unsigned int v28; // r7
  int v29; // r3
  _BYTE *v30; // r2
  int v31; // lr
  int v32; // r1
  unsigned int v33; // r12
  unsigned int v34; // r8
  _DWORD *v35; // r7
  int v36; // lr
  _DWORD *v37; // r2
  unsigned int v38; // r1
  bool v39; // cf
  int v40; // r4
  _BOOL4 v41; // r2
  _BYTE *v42; // r2
  bool v43; // cc
  _DWORD *v44; // r7
  _DWORD *v45; // r2
  unsigned int v46; // lr
  int v47; // r1
  int v48; // r0
  int v49; // r2
  int blinding; // r0
  int v51; // r7
  int v52; // [sp+Ch] [bp-28h]
  unsigned __int8 *ptr; // [sp+10h] [bp-24h]
  void **v54; // [sp+14h] [bp-20h]
  int v55; // [sp+18h] [bp-1Ch] BYREF
  _DWORD v56[4]; // [sp+1Ch] [bp-18h] BYREF
  int v57; // [sp+2Ch] [bp-8h]

  v55 = 0;
  v9 = BN_CTX_new();
  v10 = v9;
  if ( !v9 )
  {
    return -1;
  }

  BN_CTX_start((int)v9);
  v11 = BN_CTX_get(v10);
  v12 = BN_CTX_get(v10);
  v13 = BN_num_bits(*(_DWORD **)(a4 + 16));
  v14 = v13 + 14;
  v15 = v13 + 7;
  if ( v15 >= 0 )
  {
    v14 = v15;
  }

  v16 = v14 >> 3;
  v17 = CRYPTO_malloc(v16, (int)"rsa_eay.c", 370);
  v18 = v11 == nullptr;
  if ( v11 )
  {
    v18 = v12 == nullptr;
  }

  ptr = v17;
  if ( v18 || !v17 )
  {
    v19 = -1;
    ERR_put_error(4, 102, 65, (int)"rsa_eay.c", 372);
    BN_CTX_end(v10);
    BN_CTX_free((void **)v10);
    if ( !ptr )
    {
      return v19;
    }

    goto LABEL_x3656;
  }

  switch ( a5 )
  {
    case 3:
      v21 = RSA_padding_add_none((int)v17, v16, a2, a1);
      goto LABEL_x3676;

    case 5:
      v21 = RSA_padding_add_X931((int)v17, v16, a2, a1);

LABEL_x3676:
      if ( v21 <= 0 || !BN_bin2bn(ptr, v16, (int)v11) )
      {
        goto LABEL_x3908;
      }

      if ( BN_ucmp(v11, *(int **)(a4 + 16)) >= 0 )
      {
        ERR_put_error(4, 102, 132, (int)"rsa_eay.c", 400);
        v19 = -1;
        goto LABEL_x364A;
      }

      v22 = *(_DWORD *)(a4 + 60);
      if ( (v22 & 0x80) != 0 )
      {
        v23 = 0;
        v54 = nullptr;
      }
      else
      {
        blinding = rsa_get_blinding((_DWORD *)a4, &v55, v10);
        v23 = blinding;
        if ( !blinding )
        {
          ERR_put_error(4, 102, 68, (int)"rsa_eay.c", 407);
          v19 = -1;
          goto LABEL_x364A;
        }

        if ( v55 )
        {
          v54 = nullptr;
          v51 = BN_BLINDING_convert_ex((int)v11, nullptr, blinding, v10);
        }
        else
        {
          v54 = (void **)BN_CTX_get(v10);
          if ( !v54 )
          {
            ERR_put_error(4, 102, 65, (int)"rsa_eay.c", 414);
            v19 = -1;
            goto LABEL_x364A;
          }

          CRYPTO_lock(9, 25, (int)"rsa_eay.c", 326);
          v51 = BN_BLINDING_convert_ex((int)v11, v54, v23, v10);
          CRYPTO_lock(10, 25, (int)"rsa_eay.c", 328);
        }

        if ( !v51 )
        {
          goto LABEL_x3908;
        }

        v22 = *(_DWORD *)(a4 + 60);
      }

      if ( (v22 & 0x20) != 0
        || *(_DWORD *)(a4 + 28)
        && *(_DWORD *)(a4 + 32)
        && *(_DWORD *)(a4 + 36)
        && *(_DWORD *)(a4 + 40)
        && *(_DWORD *)(a4 + 44) )
      {
        if ( !(*(int (__fastcall **)(int *, int *, int, int *))(*(_DWORD *)(a4 + 8) + 20))(v12, v11, a4, v10) )
        {
          goto LABEL_x3908;
        }
      }
      else
      {
        if ( (v22 & 0x100) != 0 )
        {
          v44 = *(_DWORD **)(a4 + 24);
        }
        else
        {
          v44 = v56;
          BN_init(v56);
          v45 = *(_DWORD **)(a4 + 24);
          v22 = *(_DWORD *)(a4 + 60);
          v46 = v57 & 1 | v45[4] & 0xFFFFFFFE;
          v47 = v45[1];
          v56[0] = *v45;
          v48 = v45[2];
          v49 = v45[3];
          v56[1] = v47;
          v57 = v46 | 6;
          v56[2] = v48;
          v56[3] = v49;
        }

        if ( (v22 & 2) != 0 && !BN_MONT_CTX_set_locked((void ***)(a4 + 64), 9, *(void ***)(a4 + 16), v10)
          || !(*(int (__fastcall **)(int *, int *, _DWORD *, _DWORD, int *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
                v12,
                v11,
                v44,
                *(_DWORD *)(a4 + 16),
                v10,
                *(_DWORD *)(a4 + 64)) )
        {
          goto LABEL_x3908;
        }
      }

      if ( !v23 || BN_BLINDING_invert_ex((int)v12, (int)v54, v23, v10) )
      {
        if ( a5 == 5 )
        {
          BN_sub((unsigned int **)v11, *(_DWORD *)(a4 + 16), (int)v12);
          if ( BN_cmp(v12, v11) > 0 )
          {
            v12 = v11;
          }
        }

        v24 = BN_num_bits(v12);
        v25 = v24 + 14;
        v26 = v24 + 7;
        if ( v26 >= 0 )
        {
          v25 = v26;
        }

        v27 = v16 - BN_bn2bin(v12, (_BYTE *)(v16 - (v25 >> 3) + a3));
        if ( v27 <= 0 )
        {
          goto LABEL_x38C8;
        }

        v28 = -a3 & 3;
        if ( v27 < v28 )
        {
          v28 = v27;
        }

        if ( (unsigned int)v27 <= 3 )
        {
          v28 = v27;
        }

        if ( v28 )
        {
          if ( v28 <= 32 )
          {
            v31 = 0;
            v29 = 0;
          }
          else
          {
            v29 = 0;
            v30 = (_BYTE *)a3;
            do
            {
              *(_BYTE *)(a3 + v29) = 0;
              __pld((void *)(a3 + 34 + v29));
              v29 += 32;
              v30[1] = 0;
              v30[2] = 0;
              v30[3] = 0;
              v30[4] = 0;
              v31 = v29;
              v30[5] = 0;
              v30[6] = 0;
              v30[7] = 0;
              v30[8] = 0;
              v30[9] = 0;
              v30[10] = 0;
              v30[11] = 0;
              v30[12] = 0;
              v30[13] = 0;
              v30[14] = 0;
              v30[15] = 0;
              v30[16] = 0;
              v30[17] = 0;
              v30[18] = 0;
              v30[19] = 0;
              v30[20] = 0;
              v30[21] = 0;
              v30[22] = 0;
              v30[23] = 0;
              v30[24] = 0;
              v30[25] = 0;
              v30[26] = 0;
              v30[27] = 0;
              v30[28] = 0;
              v30[29] = 0;
              v30[30] = 0;
              v30[31] = 0;
              v30 += 32;
            }
            while ( v29 + 1 < v28 - 31 );
          }

          v32 = v31 - v29;
          do
          {
            *(_BYTE *)(a3 + v29++) = 0;
          }
          while ( v28 > v32 + v29 );

          if ( v27 == v28 )
          {
            goto LABEL_x38C8;
          }
        }
        else
        {
          v29 = 0;
        }

        v33 = v27 - v28;
        v34 = (v27 - v28) >> 2;
        v52 = 4 * v34;
        if ( !v34 )
        {
          goto LABEL_x3844;
        }

        v35 = (_DWORD *)(v28 + a3);
        if ( v34 <= 8 )
        {
          v38 = 0;
        }
        else
        {
          v36 = 0;
          v37 = v35 + 8;
          do
          {
            v38 = v36 + 8;
            v39 = v36 + 9 >= v34 - 7;
            __pld(v37 + 32);
            *(v37 - 8) = 0;
            v35 = v37;
            *(v37 - 7) = 0;
            v36 += 8;
            *(v37 - 6) = 0;
            *(v37 - 5) = 0;
            *(v37 - 4) = 0;
            *(v37 - 3) = 0;
            *(v37 - 2) = 0;
            *(v37 - 1) = 0;
            v37 += 8;
          }
          while ( !v39 );
        }

        do
        {
          ++v38;
          *v35++ = 0;
        }
        while ( v34 > v38 );

        v29 += v52;
        if ( v33 != v52 )
        {
LABEL_x3844:
          v40 = v29 + 1;
          v41 = v27 > v29;
          if ( v29 + 1 >= v27 - 31 )
          {
            v41 = 0;
          }

          if ( v41 )
          {
            v42 = (_BYTE *)(a3 + v29);
            do
            {
              *(_BYTE *)(a3 + v29) = 0;
              __pld((void *)(a3 + 40 + v29));
              v29 += 32;
              v42[1] = 0;
              v40 = v29 + 1;
              v42[2] = 0;
              v42[3] = 0;
              v42[4] = 0;
              v42[5] = 0;
              v42[6] = 0;
              v42[7] = 0;
              v42[8] = 0;
              v42[9] = 0;
              v42[10] = 0;
              v42[11] = 0;
              v42[12] = 0;
              v42[13] = 0;
              v42[14] = 0;
              v42[15] = 0;
              v42[16] = 0;
              v42[17] = 0;
              v42[18] = 0;
              v42[19] = 0;
              v42[20] = 0;
              v42[21] = 0;
              v42[22] = 0;
              v42[23] = 0;
              v42[24] = 0;
              v42[25] = 0;
              v42[26] = 0;
              v42[27] = 0;
              v42[28] = 0;
              v42[29] = 0;
              v42[30] = 0;
              v42[31] = 0;
              v42 += 32;
            }
            while ( v27 - 31 > v29 + 1 );
          }

          do
          {
            v43 = v27 <= v40;
            *(_BYTE *)(a3 + v29) = 0;
            v29 = v40++;
          }
          while ( !v43 );
        }

LABEL_x38C8:
        v19 = v16;
        goto LABEL_x364A;
      }

LABEL_x3908:
      v19 = -1;
      goto LABEL_x364A;

    case 1:
      v21 = RSA_padding_add_PKCS1_type_1();
      goto LABEL_x3676;
  }

  v19 = -1;
  ERR_put_error(4, 102, 118, (int)"rsa_eay.c", 388);

LABEL_x364A:
  BN_CTX_end(v10);
  BN_CTX_free((void **)v10);

LABEL_x3656:
  OPENSSL_cleanse(ptr, v16);
  CRYPTO_free(ptr);
  return v19;
}
