int __fastcall RSA_eay_public_encrypt(size_t a1, void *a2, int a3, int a4, int a5)
{
  int v8; // r3
  int *v9; // r0
  int *v10; // r5
  int *v11; // r8
  int *v12; // r9
  int v13; // r0
  int v14; // r7
  int v15; // r0
  int v16; // r7
  unsigned __int8 *v17; // r0
  bool v18; // zf
  unsigned __int8 *v19; // r6
  int v20; // r4
  int v22; // r0
  int v23; // r3
  int v24; // r1
  int v25; // r3
  int v26; // r0
  unsigned int v27; // r4
  int v28; // r3
  _BYTE *v29; // r2
  int v30; // r12
  int v31; // r1
  unsigned int v32; // r8
  _DWORD *v33; // lr
  int v34; // r12
  _DWORD *v35; // r2
  unsigned int v36; // r1
  bool v37; // cf
  int v38; // r4
  _BOOL4 v39; // r2
  _BYTE *v40; // r2
  bool v41; // cc
  int srca; // [sp+Ch] [bp-8h]

  if ( BN_num_bits(*(_DWORD **)(a4 + 16)) > 16384 )
  {
    ERR_put_error(4, 104, 105, (int)"rsa_eay.c", 164);
    return -1;
  }

  if ( BN_ucmp(*(int **)(a4 + 16), *(int **)(a4 + 20)) <= 0 )
  {
    v8 = 169;

LABEL_xB5A:
    ERR_put_error(4, 104, 101, (int)"rsa_eay.c", v8);
    return -1;
  }

  if ( BN_num_bits(*(_DWORD **)(a4 + 16)) > 3072 && BN_num_bits(*(_DWORD **)(a4 + 20)) > 64 )
  {
    v8 = 176;
    goto LABEL_xB5A;
  }

  v9 = BN_CTX_new();
  v10 = v9;
  if ( v9 )
  {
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
    v17 = CRYPTO_malloc(v16, (int)"rsa_eay.c", 187);
    v18 = v11 == nullptr;
    if ( v11 )
    {
      v18 = v12 == nullptr;
    }

    v19 = v17;
    if ( v18 || !v17 )
    {
      v20 = -1;
      ERR_put_error(4, 104, 65, (int)"rsa_eay.c", 189);
      BN_CTX_end(v10);
      BN_CTX_free((void **)v10);
      if ( !v19 )
      {
        return v20;
      }
    }
    else
    {
      switch ( a5 )
      {
        case 1:
          v22 = RSA_padding_add_PKCS1_type_2();
          goto LABEL_xBB6;

        case 2:
          v22 = RSA_padding_add_SSLv23();
          goto LABEL_xBB6;

        case 3:
          v22 = RSA_padding_add_none((int)v17, v16, a2, a1);
          goto LABEL_xBB6;

        case 4:
          v22 = RSA_padding_add_PKCS1_OAEP(v17, v16);

LABEL_xBB6:
          if ( v22 <= 0 || !BN_bin2bn(v19, v16, (int)v11) )
          {
            goto LABEL_xC62;
          }

          if ( BN_ucmp(v11, *(int **)(a4 + 16)) >= 0 )
          {
            v20 = -1;
            ERR_put_error(4, 104, 132, (int)"rsa_eay.c", 221);
            goto LABEL_xBE8;
          }

          if ( (*(_DWORD *)(a4 + 60) & 2) != 0
            && !BN_MONT_CTX_set_locked((void ***)(a4 + 64), 9, *(void ***)(a4 + 16), v10)
            || !(*(int (__fastcall **)(int *, int *, _DWORD, _DWORD, int *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
                  v12,
                  v11,
                  *(_DWORD *)(a4 + 20),
                  *(_DWORD *)(a4 + 16),
                  v10,
                  *(_DWORD *)(a4 + 64)) )
          {
LABEL_xC62:
            v20 = -1;
            goto LABEL_xBE8;
          }

          v23 = BN_num_bits(v12);
          v24 = v23 + 14;
          v25 = v23 + 7;
          if ( v25 >= 0 )
          {
            v24 = v25;
          }

          v26 = v16 - BN_bn2bin(v12, (_BYTE *)(v16 - (v24 >> 3) + a3));
          if ( v26 <= 0 )
          {
            goto LABEL_xE2C;
          }

          v27 = -a3 & 3;
          if ( v26 < v27 )
          {
            v27 = v26;
          }

          if ( (unsigned int)v26 <= 3 )
          {
            v27 = v26;
          }

          if ( !v27 )
          {
            v28 = 0;

LABEL_xD2E:
            v32 = (v26 - v27) >> 2;
            srca = 4 * v32;
            if ( !v32 )
            {
              goto LABEL_xDA8;
            }

            v33 = (_DWORD *)(a3 + v27);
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

            v28 += srca;
            if ( v26 - v27 != srca )
            {
LABEL_xDA8:
              v38 = v28 + 1;
              v39 = v26 > v28;
              if ( v28 + 1 >= v26 - 31 )
              {
                v39 = 0;
              }

              if ( v39 )
              {
                v40 = (_BYTE *)(a3 + v28);
                do
                {
                  *(_BYTE *)(a3 + v28) = 0;
                  __pld((void *)(a3 + 40 + v28));
                  v28 += 32;
                  v40[1] = 0;
                  v38 = v28 + 1;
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
                while ( v26 - 31 > v28 + 1 );
              }

              do
              {
                v41 = v26 <= v38;
                *(_BYTE *)(a3 + v28) = 0;
                v28 = v38++;
              }
              while ( !v41 );
            }

            goto LABEL_xE2C;
          }

          if ( v27 <= 32 )
          {
            v30 = 0;
            v28 = 0;
          }
          else
          {
            v28 = 0;
            v29 = (_BYTE *)a3;
            do
            {
              *(_BYTE *)(a3 + v28) = 0;
              __pld((void *)(a3 + 34 + v28));
              v28 += 32;
              v29[1] = 0;
              v29[2] = 0;
              v29[3] = 0;
              v29[4] = 0;
              v30 = v28;
              v29[5] = 0;
              v29[6] = 0;
              v29[7] = 0;
              v29[8] = 0;
              v29[9] = 0;
              v29[10] = 0;
              v29[11] = 0;
              v29[12] = 0;
              v29[13] = 0;
              v29[14] = 0;
              v29[15] = 0;
              v29[16] = 0;
              v29[17] = 0;
              v29[18] = 0;
              v29[19] = 0;
              v29[20] = 0;
              v29[21] = 0;
              v29[22] = 0;
              v29[23] = 0;
              v29[24] = 0;
              v29[25] = 0;
              v29[26] = 0;
              v29[27] = 0;
              v29[28] = 0;
              v29[29] = 0;
              v29[30] = 0;
              v29[31] = 0;
              v29 += 32;
            }
            while ( v28 + 1 < v27 - 31 );
          }

          v31 = v30 - v28;
          do
          {
            *(_BYTE *)(a3 + v28++) = 0;
          }
          while ( v27 > v31 + v28 );

          if ( v26 != v27 )
          {
            goto LABEL_xD2E;
          }

LABEL_xE2C:
          v20 = v16;

LABEL_xBE8:
          BN_CTX_end(v10);
          BN_CTX_free((void **)v10);
          break;

        default:
          ERR_put_error(4, 104, 118, (int)"rsa_eay.c", 209);
          v20 = -1;
          goto LABEL_xBE8;
      }
    }

    OPENSSL_cleanse(v19, v16);
    CRYPTO_free(v19);
    return v20;
  }

  return -1;
}
