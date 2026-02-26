int __fastcall EVP_PBE_scrypt(
        const char *a1,
        size_t a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        _DWORD *a9,
        int a10)
{
  int v10; // r4
  char v13; // r8
  unsigned __int64 v14; // r0
  unsigned __int64 v15; // r6
  bool v16; // cf
  __int64 v17; // r2
  unsigned __int64 v18; // r8
  bool v19; // cf
  int result; // r0
  _DWORD *v21; // r0
  int v22; // r10
  unsigned __int64 v23; // r8
  int v24; // r11
  _DWORD *v25; // r0
  int *v26; // r4
  __int64 v27; // r2
  int v28; // r1
  bool v29; // zf
  int v30; // r1
  int v31; // r1
  unsigned __int64 v32; // r4
  int v33; // r5
  int *v34; // r2
  int v35; // r1
  int *v36; // r4
  _DWORD *v37; // r3
  __int64 v38; // r6
  int v39; // r0
  int v40; // r4
  int v41; // r3
  int v42; // r4
  int v43; // t1
  __int64 v44; // r2
  int v45; // r1
  _DWORD *v46; // r3
  int v47; // t1
  _DWORD *v48; // r0
  int v49; // r4
  int v50; // r2
  unsigned __int64 v51; // r0
  int v52; // r2
  unsigned __int64 v53; // [sp+18h] [bp-74h]
  int v54; // [sp+28h] [bp-64h]
  int v55; // [sp+30h] [bp-5Ch]
  unsigned int *v56; // [sp+34h] [bp-58h]
  unsigned __int64 v57; // [sp+40h] [bp-4Ch]
  _DWORD *v58; // [sp+48h] [bp-44h]
  unsigned __int64 v61; // [sp+70h] [bp-1Ch]
  _DWORD *v62; // [sp+7Ch] [bp-10h]
  size_t v63; // [sp+80h] [bp-Ch]

  v10 = a5 < 2;
  if ( !a7 )
  {
    v10 = 1;
  }

  if ( !a6 )
  {
    v10 |= 1u;
  }

  if ( v10 )
  {
    return 0;
  }

  if ( (a5 & (a5 - 1)) != 0 )
  {
    return 0;
  }

  if ( 1073741823 / a6 < a7 )
  {
    v50 = 174;

LABEL_x783C:
    ERR_put_error(6, 181, 172, (int)"crypto/evp/pbe_scrypt.c", v50);
    return 0;
  }

  v13 = 16 * a6;
  if ( 16 * a6 < 64 )
  {
    LODWORD(v14) = 1 << v13;
    HIDWORD(v14) = (1 << (v13 - 32)) | (1u >> (32 - v13));
    if ( a5 >= v14 )
    {
      v50 = 185;
      goto LABEL_x783C;
    }
  }

  v15 = a6 * (a7 << 7);
  v16 = 1;
  if ( is_mul_ok(a6, (_DWORD)a7 << 7) )
  {
    v16 = (unsigned int)v15 >= 2147483648;
  }

  if ( v16 )
  {
    v52 = 203;
    goto LABEL_x7856;
  }

  if ( 144115188075855871LL / a6 < a5 + 2 )
  {
    v52 = 213;

LABEL_x7856:
    ERR_put_error(6, 181, 172, (int)"crypto/evp/pbe_scrypt.c", v52);
    return 0;
  }

  v17 = a6 * ((a5 + 2) << 7);
  if ( ~v17 < v15 )
  {
    v52 = 220;
    goto LABEL_x7856;
  }

  if ( a8 )
  {
    v18 = a8;
    v19 = HIDWORD(a8) == 0;
    if ( !HIDWORD(a8) )
    {
      v19 = 1;
    }

    if ( !v19 )
    {
      v18 = 4294967295LL;
    }
  }
  else
  {
    v18 = 33554432;
  }

  if ( v18 < v15 + v17 )
  {
    v52 = 232;
    goto LABEL_x7856;
  }

  result = 1;
  if ( a9 )
  {
    v63 = v15 + v17;
    v62 = CRYPTO_malloc((void *)(v15 + v17));
    if ( v62 )
    {
      v21 = EVP_sha256();
      if ( !PKCS5_PBKDF2_HMAC(a1, a2, a3, a4, 1, v21, v15, v62) )
      {
        goto LABEL_x780C;
      }

      v22 = (int)v62 + v15;
      v23 = 32 * a6;
      v24 = (int)&v62[32 * (_DWORD)a6] + v15;
      v54 = (_DWORD)a6 << 7;
      v55 = ((_DWORD)a6 << 7) + v24;
      v56 = (_DWORD *)((char *)&v62[32 * (_DWORD)a6 - 16] + v15);
      v58 = v62 + 1;
      LODWORD(v61) = 32 * a6 - 9;
      HIDWORD(v15) = a6;
      v57 = 0;
      do
      {
        v25 = v58;
        if ( v23 )
        {
          v26 = (int *)(((_DWORD)a6 << 7) + v24);
          v27 = 0;
          do
          {
            v28 = *((unsigned __int8 *)v25 - 4);
            ++v27;
            ++v25;
            v29 = HIDWORD(v27) == HIDWORD(v23);
            *v26 = v28;
            if ( HIDWORD(v27) == HIDWORD(v23) )
            {
              v29 = (_DWORD)v27 == (_DWORD)v23;
            }

            v30 = v28 | (*((unsigned __int8 *)v25 - 7) << 8);
            *v26 = v30;
            v31 = v30 | (*((unsigned __int8 *)v25 - 6) << 16);
            *v26 = v31;
            *v26++ = v31 | (*((unsigned __int8 *)v25 - 5) << 24);
          }
          while ( !v29 );

          LODWORD(v15) = v55 + ((_DWORD)a6 << 7);
        }
        else
        {
          LODWORD(v15) = ((_DWORD)a6 << 7) + v24;
        }

        v32 = 1;
        do
        {
          ++v32;
          scryptBlockMix(v15, v15 - ((_DWORD)a6 << 7), __SPAIR64__(HIDWORD(a6), HIDWORD(v15)));
          LODWORD(v15) = v15 + v54;
        }
        while ( v32 < a5 );

        v33 = HIDWORD(v15);
        scryptBlockMix(v22, v55 + (((_DWORD)a5 - 1) << 7) * a6, __SPAIR64__(HIDWORD(a6), HIDWORD(v15)));
        v53 = 0;
        HIDWORD(v61) = ((unsigned int)(32 * a6) >= 9) + (unsigned int)(a6 >> 27) - 1;
        do
        {
          v34 = (int *)(v55 + *v56 % a5 * v54);
          if ( v23 )
          {
            if ( v23 >= 9 )
            {
              v35 = v24;
              v36 = v34 + 8;
              v37 = (_DWORD *)(v22 + 76);
              v38 = 0;
              do
              {
                v39 = *(v36 - 8);
                v34 = v36;
                __pld(v36 + 11);
                v40 = *(v37 - 19);
                v38 += 8;
                __pld(v37);
                v37 += 8;
                v35 += 32;
                *(_DWORD *)(v35 - 32) = v39 ^ v40;
                *(_DWORD *)(v35 - 28) = *(v34 - 7) ^ *(v37 - 26);
                *(_DWORD *)(v35 - 24) = *(v37 - 25) ^ *(v34 - 6);
                *(_DWORD *)(v35 - 20) = *(v37 - 24) ^ *(v34 - 5);
                *(_DWORD *)(v35 - 16) = *(v34 - 4) ^ *(v37 - 23);
                *(_DWORD *)(v35 - 12) = *(v34 - 3) ^ *(v37 - 22);
                v36 = v34 + 8;
                *(_DWORD *)(v35 - 8) = *(v34 - 2) ^ *(v37 - 21);
                *(_DWORD *)(v35 - 4) = *(v37 - 20) ^ *(v34 - 1);
              }
              while ( v38 != 8 * ((v61 >> 3) + 1) );

              v51 = 8 * ((v61 >> 3) + 1);
            }
            else
            {
              v51 = 0;
            }

            do
            {
              v41 = *(_DWORD *)(v22 + 4 * v51);
              v42 = v51;
              v43 = *v34++;
              ++v51;
              *(_DWORD *)(v24 + 4 * v42) = v41 ^ v43;
            }
            while ( v51 < v23 );
          }

          LODWORD(v44) = v33;
          HIDWORD(v44) = ++v53;
          scryptBlockMix(v22, v24, v44);
        }
        while ( v53 < a5 );

        HIDWORD(v15) = v33;
        if ( v23 )
        {
          v45 = v22 - 4;
          v46 = v58;
          do
          {
            v47 = *(_DWORD *)(v45 + 4);
            v45 += 4;
            *(++v46 - 2) = v47;
          }
          while ( &v58[32 * (_DWORD)a6] != v46 );
        }

        ++v57;
        v58 = (_DWORD *)((char *)v58 + v54);
      }
      while ( v57 < a7 );

      v48 = EVP_sha256();
      v49 = 1;
      if ( !PKCS5_PBKDF2_HMAC(a1, a2, (int)v62, a6 * ((_DWORD)a7 << 7), 1, v48, a10, a9) )
      {
LABEL_x780C:
        v49 = 0;
        ERR_put_error(6, 181, 181, (int)"crypto/evp/pbe_scrypt.c", 261);
      }

      CRYPTO_clear_free(v62, v63, (size_t)"crypto/evp/pbe_scrypt.c");
      return v49;
    }
    else
    {
      ERR_put_error(6, 181, 65, (int)"crypto/evp/pbe_scrypt.c", 242);
      return 0;
    }
  }

  return result;
}
