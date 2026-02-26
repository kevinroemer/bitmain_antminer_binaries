int __fastcall RSA_eay_public_encrypt(int a1, int a2, int a3, int a4, int a5)
{
  int v7; // r3
  int *v8; // r0
  int *v9; // r5
  int *v10; // r8
  int *v11; // r9
  int v12; // r0
  int v13; // r7
  int v14; // r0
  int v15; // r7
  unsigned __int8 *v16; // r0
  bool v17; // zf
  unsigned __int8 *v18; // r6
  int v19; // r4
  int v21; // r0
  int v22; // r3
  int v23; // r1
  int v24; // r3
  int v25; // r0
  unsigned int v26; // r4
  int v27; // r3
  _BYTE *v28; // r2
  int v29; // r12
  int v30; // r1
  unsigned int v31; // r8
  _DWORD *v32; // lr
  int v33; // r12
  _DWORD *v34; // r2
  unsigned int v35; // r1
  bool v36; // cf
  int v37; // r4
  _BOOL4 v38; // r2
  _BYTE *v39; // r2
  bool v40; // cc
  int v41; // [sp+Ch] [bp-8h]

  if ( BN_num_bits(*(_DWORD **)(a4 + 16)) > 16384 )
  {
    ERR_put_error(4, 104, 105, (int)"rsa_eay.c", 164);
    return -1;
  }

  if ( BN_ucmp(*(int **)(a4 + 16), *(int **)(a4 + 20)) <= 0 )
  {
    v7 = 169;

LABEL_x5DFA:
    ERR_put_error(4, 104, 101, (int)"rsa_eay.c", v7);
    return -1;
  }

  if ( BN_num_bits(*(_DWORD **)(a4 + 16)) > 3072 && BN_num_bits(*(_DWORD **)(a4 + 20)) > 64 )
  {
    v7 = 176;
    goto LABEL_x5DFA;
  }

  v8 = BN_CTX_new();
  v9 = v8;
  if ( v8 )
  {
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
    v16 = CRYPTO_malloc(v15, (int)"rsa_eay.c", 187);
    v17 = v10 == nullptr;
    if ( v10 )
    {
      v17 = v11 == nullptr;
    }

    v18 = v16;
    if ( v17 || !v16 )
    {
      v19 = -1;
      ERR_put_error(4, 104, 65, (int)"rsa_eay.c", 189);
      BN_CTX_end(v9);
      BN_CTX_free((void **)v9);
      if ( !v18 )
      {
        return v19;
      }
    }
    else
    {
      switch ( a5 )
      {
        case 1:
          v21 = RSA_padding_add_PKCS1_type_2();
          goto LABEL_x5E56;

        case 2:
          v21 = RSA_padding_add_SSLv23();
          goto LABEL_x5E56;

        case 3:
          v21 = RSA_padding_add_none();
          goto LABEL_x5E56;

        case 4:
          v21 = RSA_padding_add_PKCS1_OAEP(v16, v15);

LABEL_x5E56:
          if ( v21 <= 0 || !BN_bin2bn(v18, v15, (int)v10) )
          {
            goto LABEL_x5F02;
          }

          if ( BN_ucmp(v10, *(int **)(a4 + 16)) >= 0 )
          {
            v19 = -1;
            ERR_put_error(4, 104, 132, (int)"rsa_eay.c", 221);
            goto LABEL_x5E88;
          }

          if ( (*(_DWORD *)(a4 + 60) & 2) != 0
            && !BN_MONT_CTX_set_locked((void ***)(a4 + 64), 9, *(void ***)(a4 + 16), v9)
            || !(*(int (__fastcall **)(int *, int *, _DWORD, _DWORD, int *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
                  v11,
                  v10,
                  *(_DWORD *)(a4 + 20),
                  *(_DWORD *)(a4 + 16),
                  v9,
                  *(_DWORD *)(a4 + 64)) )
          {
LABEL_x5F02:
            v19 = -1;
            goto LABEL_x5E88;
          }

          v22 = BN_num_bits(v11);
          v23 = v22 + 14;
          v24 = v22 + 7;
          if ( v24 >= 0 )
          {
            v23 = v24;
          }

          v25 = v15 - BN_bn2bin(v11, (_BYTE *)(v15 - (v23 >> 3) + a3));
          if ( v25 <= 0 )
          {
            goto LABEL_x60CC;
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

          if ( !v26 )
          {
            v27 = 0;

LABEL_x5FCE:
            v31 = (v25 - v26) >> 2;
            v41 = 4 * v31;
            if ( !v31 )
            {
              goto LABEL_x6048;
            }

            v32 = (_DWORD *)(a3 + v26);
            if ( v31 <= 8 )
            {
              v35 = 0;
            }
            else
            {
              v33 = 0;
              v34 = v32 + 8;
              do
              {
                v35 = v33 + 8;
                v36 = v33 + 9 >= v31 - 7;
                __pld(v34 + 32);
                *(v34 - 8) = 0;
                v32 = v34;
                *(v34 - 7) = 0;
                v33 += 8;
                *(v34 - 6) = 0;
                *(v34 - 5) = 0;
                *(v34 - 4) = 0;
                *(v34 - 3) = 0;
                *(v34 - 2) = 0;
                *(v34 - 1) = 0;
                v34 += 8;
              }
              while ( !v36 );
            }

            do
            {
              ++v35;
              *v32++ = 0;
            }
            while ( v31 > v35 );

            v27 += v41;
            if ( v25 - v26 != v41 )
            {
LABEL_x6048:
              v37 = v27 + 1;
              v38 = v25 > v27;
              if ( v27 + 1 >= v25 - 31 )
              {
                v38 = 0;
              }

              if ( v38 )
              {
                v39 = (_BYTE *)(a3 + v27);
                do
                {
                  *(_BYTE *)(a3 + v27) = 0;
                  __pld((void *)(a3 + 40 + v27));
                  v27 += 32;
                  v39[1] = 0;
                  v37 = v27 + 1;
                  v39[2] = 0;
                  v39[3] = 0;
                  v39[4] = 0;
                  v39[5] = 0;
                  v39[6] = 0;
                  v39[7] = 0;
                  v39[8] = 0;
                  v39[9] = 0;
                  v39[10] = 0;
                  v39[11] = 0;
                  v39[12] = 0;
                  v39[13] = 0;
                  v39[14] = 0;
                  v39[15] = 0;
                  v39[16] = 0;
                  v39[17] = 0;
                  v39[18] = 0;
                  v39[19] = 0;
                  v39[20] = 0;
                  v39[21] = 0;
                  v39[22] = 0;
                  v39[23] = 0;
                  v39[24] = 0;
                  v39[25] = 0;
                  v39[26] = 0;
                  v39[27] = 0;
                  v39[28] = 0;
                  v39[29] = 0;
                  v39[30] = 0;
                  v39[31] = 0;
                  v39 += 32;
                }
                while ( v25 - 31 > v27 + 1 );
              }

              do
              {
                v40 = v25 <= v37;
                *(_BYTE *)(a3 + v27) = 0;
                v27 = v37++;
              }
              while ( !v40 );
            }

            goto LABEL_x60CC;
          }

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

          if ( v25 != v26 )
          {
            goto LABEL_x5FCE;
          }

LABEL_x60CC:
          v19 = v15;

LABEL_x5E88:
          BN_CTX_end(v9);
          BN_CTX_free((void **)v9);
          break;

        default:
          ERR_put_error(4, 104, 118, (int)"rsa_eay.c", 209);
          v19 = -1;
          goto LABEL_x5E88;
      }
    }

    OPENSSL_cleanse(v18, v15);
    CRYPTO_free(v18);
    return v19;
  }

  return -1;
}
