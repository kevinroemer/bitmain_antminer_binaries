int __fastcall PKCS12_key_gen_uni(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        int a6,
        signed int a7,
        char *a8,
        int a9)
{
  int v10; // r5
  int v11; // r11
  int v12; // r4
  int v13; // r7
  _BYTE *v14; // r8
  int v15; // r0
  _BYTE *v16; // r10
  int *v17; // r0
  bool v18; // zf
  bool v19; // zf
  bool v20; // zf
  int v21; // r4
  unsigned int v22; // r0
  unsigned __int8 v23; // r3
  _BYTE *v24; // r2
  int v25; // r6
  int v26; // r6
  unsigned int v27; // r12
  int *v28; // r0
  int v29; // r6
  int *v30; // r2
  int v31; // lr
  unsigned int v32; // r1
  bool v33; // cf
  int v34; // r1
  _BOOL4 v35; // r2
  _BYTE *v36; // r2
  bool v37; // cc
  _BYTE *v38; // r4
  int i; // r7
  int v40; // r4
  int j; // r7
  _DWORD *v42; // r6
  int v43; // r4
  size_t v45; // r2
  int k; // r6
  int v47; // r4
  _BYTE *v48; // r11
  int v49; // r0
  int v50; // r3
  int v51; // r0
  int v52; // r3
  int v53; // [sp+Ch] [bp-58h]
  _DWORD *v54; // [sp+10h] [bp-54h]
  int v55; // [sp+10h] [bp-54h]
  _BYTE *v57; // [sp+14h] [bp-50h]
  unsigned __int8 *ptr; // [sp+18h] [bp-4Ch]
  int v59; // [sp+1Ch] [bp-48h]
  _BYTE *v60; // [sp+1Ch] [bp-48h]
  int *v61; // [sp+20h] [bp-44h]
  int *v62; // [sp+24h] [bp-40h]
  unsigned int v63; // [sp+28h] [bp-3Ch]
  int v64; // [sp+2Ch] [bp-38h]
  int v65; // [sp+30h] [bp-34h]
  int v68; // [sp+3Ch] [bp-28h]
  _BYTE *v69; // [sp+3Ch] [bp-28h]
  void *s[7]; // [sp+48h] [bp-1Ch] BYREF

  EVP_MD_CTX_init(s);
  v10 = EVP_MD_block_size(a9);
  v11 = EVP_MD_size(a9);
  if ( v11 < 0 )
  {
    return 0;
  }

  v13 = (int)CRYPTO_malloc(v10, (int)"p12_key.c", 141);
  v14 = CRYPTO_malloc(v11, (int)"p12_key.c", 142);
  ptr = CRYPTO_malloc(v10 + 1, (int)"p12_key.c", 143);
  v59 = v10 * ((a4 + v10 - 1) / v10);
  if ( a2 )
  {
    v15 = v10 * ((a2 + v10 - 1) / v10);
    v64 = v15;
  }
  else
  {
    v15 = 0;
    v64 = 0;
  }

  v65 = v59 + v15;
  v16 = CRYPTO_malloc(v59 + v15, (int)"p12_key.c", 150);
  v62 = BN_new();
  v17 = BN_new();
  v18 = v13 == 0;
  if ( v13 )
  {
    v18 = v14 == nullptr;
  }

  v61 = v17;
  if ( !v18 )
  {
    v19 = ptr == nullptr;
    if ( ptr )
    {
      v19 = v16 == nullptr;
    }

    if ( !v19 )
    {
      v20 = v62 == nullptr;
      if ( v62 )
      {
        v20 = v17 == nullptr;
      }

      if ( !v20 )
      {
        v21 = 0;
        if ( v10 > 0 )
        {
          v22 = -v13 & 3;
          if ( v22 >= v10 )
          {
            v22 = v10;
          }

          if ( (unsigned int)v10 <= 3 )
          {
            v22 = v10;
          }

          v23 = a5;
          if ( !v22 )
          {
            v21 = 0;

LABEL_x1E0A:
            v27 = (v10 - v22) >> 2;
            v63 = v10 - v22;
            v68 = 4 * v27;
            if ( !v27 )
            {
              goto LABEL_x1E9C;
            }

            v28 = (int *)(v22 + v13);
            v29 = a5 | (unsigned __int16)(a5 << 8) | (a5 << 16) & 0xFFFFFF | (a5 << 24);
            if ( v27 <= 8 )
            {
              v32 = 0;
            }
            else
            {
              v30 = v28 + 8;
              v31 = 0;
              do
              {
                v32 = v31 + 8;
                v33 = v31 + 9 >= v27 - 7;
                __pld(v30 + 32);
                *(v30 - 8) = v29;
                v28 = v30;
                *(v30 - 7) = v29;
                v31 += 8;
                *(v30 - 6) = v29;
                *(v30 - 5) = v29;
                *(v30 - 4) = v29;
                *(v30 - 3) = v29;
                *(v30 - 2) = v29;
                *(v30 - 1) = v29;
                v30 += 8;
              }
              while ( !v33 );

              v23 = a5;
            }

            do
            {
              ++v32;
              *v28++ = v29;
            }
            while ( v27 > v32 );

            v21 += v68;
            if ( v63 != v68 )
            {
LABEL_x1E9C:
              v34 = v21 + 1;
              v35 = v10 > v21;
              if ( v21 + 1 >= v10 - 31 )
              {
                v35 = 0;
              }

              if ( v35 )
              {
                v36 = (_BYTE *)(v13 + v21);
                do
                {
                  *(_BYTE *)(v13 + v21) = v23;
                  __pld((void *)(v13 + 40 + v21));
                  v21 += 32;
                  v36[1] = v23;
                  v34 = v21 + 1;
                  v36[2] = v23;
                  v36[3] = v23;
                  v36[4] = v23;
                  v36[5] = v23;
                  v36[6] = v23;
                  v36[7] = v23;
                  v36[8] = v23;
                  v36[9] = v23;
                  v36[10] = v23;
                  v36[11] = v23;
                  v36[12] = v23;
                  v36[13] = v23;
                  v36[14] = v23;
                  v36[15] = v23;
                  v36[16] = v23;
                  v36[17] = v23;
                  v36[18] = v23;
                  v36[19] = v23;
                  v36[20] = v23;
                  v36[21] = v23;
                  v36[22] = v23;
                  v36[23] = v23;
                  v36[24] = v23;
                  v36[25] = v23;
                  v36[26] = v23;
                  v36[27] = v23;
                  v36[28] = v23;
                  v36[29] = v23;
                  v36[30] = v23;
                  v36[31] = v23;
                  v36 += 32;
                }
                while ( v10 - 31 > v21 + 1 );
              }

              do
              {
                v37 = v10 <= v34;
                *(_BYTE *)(v13 + v21) = v23;
                v21 = v34++;
              }
              while ( !v37 );
            }

            goto LABEL_x1F16;
          }

          if ( v22 <= 32 )
          {
            v25 = 0;
          }
          else
          {
            v24 = (_BYTE *)v13;
            do
            {
              *(_BYTE *)(v13 + v21) = a5;
              __pld((void *)(v13 + 34 + v21));
              v21 += 32;
              v24[1] = a5;
              v24[2] = a5;
              v24[3] = a5;
              v24[4] = a5;
              v25 = v21;
              v24[5] = a5;
              v24[6] = a5;
              v24[7] = a5;
              v24[8] = a5;
              v24[9] = a5;
              v24[10] = a5;
              v24[11] = a5;
              v24[12] = a5;
              v24[13] = a5;
              v24[14] = a5;
              v24[15] = a5;
              v24[16] = a5;
              v24[17] = a5;
              v24[18] = a5;
              v24[19] = a5;
              v24[20] = a5;
              v24[21] = a5;
              v24[22] = a5;
              v24[23] = a5;
              v24[24] = a5;
              v24[25] = a5;
              v24[26] = a5;
              v24[27] = a5;
              v24[28] = a5;
              v24[29] = a5;
              v24[30] = a5;
              v24[31] = a5;
              v24 += 32;
            }
            while ( v21 + 1 < v22 - 31 );
          }

          v26 = v25 - v21;
          do
          {
            *(_BYTE *)(v13 + v21++) = a5;
          }
          while ( v22 > v26 + v21 );

          if ( v10 != v22 )
          {
            goto LABEL_x1E0A;
          }
        }

LABEL_x1F16:
        if ( v59 > 0 )
        {
          v69 = (_BYTE *)v13;
          for ( i = 0; i != v59; ++i )
          {
            v16[i] = *(_BYTE *)(a3 + i % a4);
          }

          v40 = i;
          v13 = (int)v69;
          v38 = &v16[v40];
        }
        else
        {
          v38 = v16;
        }

        if ( v64 > 0 )
        {
          v60 = (_BYTE *)v13;
          for ( j = 0; j != v64; ++j )
          {
            v38[j] = *(_BYTE *)(a1 + j % a2);
          }

          v13 = (int)v60;
        }

        v57 = &v16[-v10];
        v42 = (_DWORD *)a9;

LABEL_x1F86:
        while ( EVP_DigestInit_ex((int)s, v42, nullptr)
             && EVP_DigestUpdate((int)s)
             && EVP_DigestUpdate((int)s)
             && EVP_DigestFinal_ex(s, (int)v14, nullptr) )
        {
          if ( a6 > 1 )
          {
            v43 = 1;
            do
            {
              ++v43;
              if ( !EVP_DigestInit_ex((int)s, v42, nullptr)
                || !EVP_DigestUpdate((int)s)
                || !EVP_DigestFinal_ex(s, (int)v14, nullptr) )
              {
                goto LABEL_x1FF4;
              }
            }
            while ( v43 != a6 );
          }

          v45 = a7;
          if ( a7 >= v11 )
          {
            v45 = v11;
          }

          sub_4B2D8(a8, v14, v45);
          if ( a7 <= v11 )
          {
            v12 = 1;
            goto LABEL_x2006;
          }

          a7 -= v11;
          a8 += v11;
          if ( v10 > 0 )
          {
            v54 = v42;
            for ( k = 0; k != v10; ++k )
            {
              ptr[k] = v14[k % v11];
            }

            v42 = v54;
          }

          if ( !BN_bin2bn(ptr, v10, (int)v61) || !BN_add_word(v61, 1) )
          {
            break;
          }

          if ( v65 > 0 )
          {
            v47 = v10;
            v55 = v11;
            while ( 1 )
            {
              v48 = &v57[v47];
              if ( !BN_bin2bn(&v57[v47], v10, (int)v62) || !BN_add(v62, v62, v61) || !BN_bn2bin(v62, ptr) )
              {
                goto LABEL_x1FF4;
              }

              v49 = BN_num_bits(v62);
              v50 = v49 + 14;
              v51 = v49 + 7;
              if ( v51 >= 0 )
              {
                v50 = v51;
              }

              v52 = v50 >> 3;
              if ( v10 < v52 )
              {
                if ( !BN_bn2bin(v62, ptr) )
                {
                  goto LABEL_x1FF4;
                }

                sub_4B2D8(v48, ptr + 1, v10);
              }

              else if ( v10 <= v52 )
              {
                if ( !BN_bn2bin(v62, v48) )
                {
                  goto LABEL_x1FF4;
                }
              }
              else
              {
                v53 = v52;
                memset(v48, 0, v10 - v52);
                if ( !BN_bn2bin(v62, &v16[v47 - v53]) )
                {
                  goto LABEL_x1FF4;
                }
              }

              v47 += v10;
              if ( v65 <= v47 - v10 )
              {
                v11 = v55;
                goto LABEL_x1F86;
              }
            }
          }
        }
      }
    }
  }

LABEL_x1FF4:
  v12 = 0;
  ERR_put_error(35, 111, 65, (int)"p12_key.c", 218);

LABEL_x2006:
  CRYPTO_free(v14);
  CRYPTO_free(ptr);
  CRYPTO_free((void *)v13);
  CRYPTO_free(v16);
  BN_free((void **)v62);
  BN_free((void **)v61);
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v12;
}
