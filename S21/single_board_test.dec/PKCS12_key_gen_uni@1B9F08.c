int __fastcall PKCS12_key_gen_uni(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 c,
        int a6,
        int a7,
        char *dest,
        _DWORD *a9)
{
  int *v11; // r5
  int v12; // r7
  int v13; // r0
  bool v14; // cc
  int v15; // r8
  char *v16; // r9
  int v17; // r7
  void *v19; // r4
  char *v20; // r6
  int v21; // r0
  int v22; // r3
  int v23; // r2
  bool v24; // zf
  bool v25; // zf
  size_t v26; // r2
  char *v27; // r3
  char *v28; // r5
  char *v29; // r2
  char *v30; // r1
  char *v31; // r4
  int v32; // r11
  size_t v33; // r3
  char *v34; // r10
  int v35; // r11
  int v36; // r1
  unsigned __int8 *v37; // r12
  char *v38; // lr
  unsigned __int8 *v39; // r0
  int v40; // r1
  int v41; // t1
  unsigned int v42; // r3
  void *s; // [sp+Ch] [bp-28h]
  int v46; // [sp+18h] [bp-1Ch]
  int v47; // [sp+1Ch] [bp-18h]
  char *v48; // [sp+1Ch] [bp-18h]
  void *v49; // [sp+1Ch] [bp-18h]
  int v50; // [sp+20h] [bp-14h]
  int *v51; // [sp+2Ch] [bp-8h]

  v11 = (int *)EVP_MD_CTX_new();
  if ( !v11 )
  {
    goto LABEL_x9F36;
  }

  v12 = EVP_MD_block_size((int)a9);
  v13 = EVP_MD_size((int)a9);
  v14 = v12 <= 0;
  if ( v12 > 0 )
  {
    v14 = v13 <= 0;
  }

  v15 = v13;
  if ( v14 )
  {
LABEL_x9F36:
    v19 = nullptr;
    v16 = nullptr;
    v20 = nullptr;
    s = nullptr;
  }
  else
  {
    s = CRYPTO_malloc((void *)v12);
    v19 = CRYPTO_malloc((void *)v15);
    v20 = (char *)CRYPTO_malloc((void *)(v12 + 1));
    v21 = (v12 + a4 - 1) / v12;
    v22 = v12 * v21;
    v47 = v12 * v21;
    if ( a2 )
    {
      v46 = v12 * ((v12 + a2 - 1) / v12);
      v23 = v46;
      v22 = v12 * v21;
    }
    else
    {
      v23 = 0;
      v46 = 0;
    }

    v50 = v23 + v22;
    v16 = (char *)CRYPTO_malloc((void *)(v23 + v22));
    v24 = v19 == nullptr;
    if ( v19 )
    {
      v24 = s == nullptr;
    }

    if ( !v24 )
    {
      v25 = v16 == nullptr;
      if ( v16 )
      {
        v25 = v20 == nullptr;
      }

      if ( !v25 )
      {
        v26 = v12;
        if ( v12 < 1 )
        {
          v26 = 1;
        }

        memset(s, c, v26);
        if ( v47 <= 0 )
        {
          v48 = v16;
        }
        else
        {
          v27 = &v16[v47];
          v51 = v11;
          v28 = v16;
          v48 = &v16[v47];
          do
          {
            *v28 = *(_BYTE *)(a3 + (v28 - v16) % a4);
            ++v28;
          }
          while ( v28 != v27 );

          v11 = v51;
        }

        if ( v46 > 0 )
        {
          v29 = v48;
          v30 = &v48[v46];
          v49 = v19;
          v31 = v29;
          do
          {
            *v31 = *(_BYTE *)(a1 + (v31 - v29) % a2);
            ++v31;
          }
          while ( v31 != v30 );

          v19 = v49;
        }

        while ( EVP_DigestInit_ex(v11, a9, nullptr)
             && EVP_DigestUpdate((int)v11, (int)s, v12)
             && EVP_DigestUpdate((int)v11, (int)v16, v50)
             && EVP_DigestFinal_ex(v11, (int)v19, nullptr) )
        {
          if ( a6 > 1 )
          {
            v32 = 1;
            do
            {
              ++v32;
              if ( !EVP_DigestInit_ex(v11, a9, nullptr)
                || !EVP_DigestUpdate((int)v11, (int)v19, v15)
                || !EVP_DigestFinal_ex(v11, (int)v19, nullptr) )
              {
                goto LABEL_x9F3E;
              }
            }
            while ( a6 != v32 );
          }

          v33 = a7;
          if ( a7 >= v15 )
          {
            v33 = v15;
          }

          memcpy(dest, v19, v33);
          if ( a7 <= v15 )
          {
            v17 = 1;
            goto LABEL_x9F52;
          }

          v34 = v20 - 1;
          a7 -= v15;
          v35 = 0;
          dest += v15;
          do
          {
            v36 = v35 % v15;
            ++v35;
            *++v34 = *((_BYTE *)v19 + v36);
          }
          while ( v12 > v35 );

          if ( v50 > 0 )
          {
            v37 = (unsigned __int8 *)&v16[v12 - 1];
            do
            {
              v38 = &v20[v12];
              v39 = v37;
              v40 = 1;
              do
              {
                v41 = (unsigned __int8)*--v38;
                v42 = *v39 + v40 + v41;
                *v39-- = v42;
                v40 = (unsigned __int16)(v42 >> 8);
              }
              while ( v20 != v38 );

              v37 += v12;
            }
            while ( v50 > (int)&v37[1 - v12 - (_DWORD)v16] );
          }
        }
      }
    }
  }

LABEL_x9F3E:
  v17 = 0;
  ERR_put_error(35, 111, 65, (int)"crypto/pkcs12/p12_key.c", 165);

LABEL_x9F52:
  CRYPTO_free(v19);
  CRYPTO_free(v20);
  CRYPTO_free(s);
  CRYPTO_free(v16);
  EVP_MD_CTX_free(v11);
  return v17;
}
