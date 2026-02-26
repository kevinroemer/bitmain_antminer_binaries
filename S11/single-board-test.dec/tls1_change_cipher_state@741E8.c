int __fastcall tls1_change_cipher_state(_DWORD *a1, int a2)
{
  _DWORD *v2; // r3
  int v5; // r2
  int v6; // r5
  int v7; // r7
  int v8; // r9
  int v9; // r3
  int v10; // r3
  void *v11; // r6
  unsigned int v12; // r3
  int v13; // r8
  void *v14; // r0
  int v15; // r0
  int v16; // r3
  int v17; // r7
  int v18; // r3
  size_t v19; // r7
  char *v20; // r8
  int v21; // r0
  int v22; // r3
  int v23; // r3
  bool v24; // zf
  int v25; // r3
  char *v26; // r1
  int v27; // r2
  char *v28; // r10
  char *algorithm2; // r0
  int v30; // r9
  size_t v31; // r0
  char *v32; // r0
  int v33; // r4
  int v34; // r0
  int v35; // r3
  int v37; // r3
  unsigned int v38; // r3
  int v39; // r8
  void *v40; // r0
  int v41; // r0
  size_t v42; // r10
  size_t v43; // r2
  int v44; // r8
  int v45; // r0
  int v46; // r0
  _BYTE *v47; // r2
  int v48; // [sp+14h] [bp-108h]
  int v49; // [sp+2Ch] [bp-F0h]
  int v50; // [sp+2Ch] [bp-F0h]
  int v51; // [sp+30h] [bp-ECh]
  int v52; // [sp+34h] [bp-E8h]
  size_t *v53; // [sp+38h] [bp-E4h]
  void *dest; // [sp+3Ch] [bp-E0h]
  int v55; // [sp+40h] [bp-DCh]
  char *src; // [sp+44h] [bp-D8h]
  int v57; // [sp+48h] [bp-D4h]
  int v58; // [sp+4Ch] [bp-D0h]
  const char *v59; // [sp+50h] [bp-CCh]
  int v60; // [sp+54h] [bp-C8h]
  _BYTE v61[32]; // [sp+58h] [bp-C4h] BYREF
  _BYTE v62[32]; // [sp+78h] [bp-A4h] BYREF
  _BYTE v63[64]; // [sp+98h] [bp-84h] BYREF
  _BYTE v64[68]; // [sp+D8h] [bp-44h] BYREF

  v2 = (_DWORD *)a1[22];
  v5 = v2[209];
  v6 = v2[223];
  v57 = v2[224];
  v7 = v2[227];
  v58 = v2[225];
  v8 = *(_DWORD *)(v5 + 32) & 2;
  v9 = *(_DWORD *)(v5 + 36);
  if ( (a2 & 1) == 0 )
  {
    v37 = a1[31];
    v11 = (void *)a1[35];
    if ( (*(_DWORD *)(v5 + 36) & 4) != 0 )
    {
      v38 = v37 | 2;
    }
    else
    {
      v38 = v37 & 0xFFFFFFFD;
    }

    a1[31] = v38;
    if ( !v11 || (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
    {
      v11 = (void *)EVP_CIPHER_CTX_new(a2 << 31);
      a1[35] = v11;
      if ( !v11 )
      {
        goto LABEL_x54C;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
      {
        v41 = EVP_MD_CTX_create();
        v55 = v41;
        if ( !v41 )
        {
          goto LABEL_x54C;
        }

        a1[36] = v41;
        v39 = 0;

LABEL_x4CE:
        v40 = (void *)a1[37];
        if ( v40 )
        {
          COMP_CTX_free(v40);
          a1[37] = 0;
        }

        if ( !v7 || (v17 = COMP_CTX_new(*(_DWORD *)(v7 + 8)), (a1[37] = v17) != 0) )
        {
          if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) == 0 )
          {
            v47 = (_BYTE *)a1[22];
            v47[84] = 0;
            v47[85] = 0;
            v47[86] = 0;
            v47[87] = 0;
            v47[88] = 0;
            v47[89] = 0;
            v47[90] = 0;
            v47[91] = 0;
          }

          v18 = a1[22];
          dest = (void *)(v18 + 96);
          v53 = (size_t *)(v18 + 92);
          if ( !v39 )
          {
LABEL_x2A8:
            v19 = *(_DWORD *)(v18 + 904);
            v20 = *(char **)(v18 + 888);
            *v53 = v19;
            v21 = EVP_CIPHER_key_length(v6);
            if ( v8 )
            {
              v22 = *(_DWORD *)(a1[22] + 836);
              if ( (*(_DWORD *)(v22 + 32) & 8) != 0 )
              {
                v23 = 5;
              }

              else if ( *(_DWORD *)(v22 + 20) == 1 )
              {
                v23 = 8;
              }
              else
              {
                v23 = 7;
              }

              if ( v23 >= v21 )
              {
                v23 = v21;
              }

              v52 = v23;
            }
            else
            {
              v52 = v21;
            }

            if ( (EVP_CIPHER_flags(v6) & 0xF0007) == 6 )
            {
              v51 = 4;
            }
            else
            {
              v51 = EVP_CIPHER_iv_length(v6);
            }

            v24 = a2 == 18;
            if ( a2 != 18 )
            {
              v24 = a2 == 33;
            }

            v25 = v24;
            if ( v24 )
            {
              v60 = 1;
              v26 = v20;
              v27 = 2 * v19 + 2 * v52;
              v59 = "client write key";
              v28 = &v20[2 * v19];
              src = &v20[v27];
              if ( v27 + 2 * v51 > *(_DWORD *)(a1[22] + 884) )
              {
LABEL_x5CC:
                v35 = 493;
                goto LABEL_x5D0;
              }
            }
            else
            {
              v60 = v25;
              v42 = v52 + 2 * v19;
              v43 = v51 + v52 + v42;
              v28 = &v20[v42];
              src = &v20[v43];
              v26 = &v20[v19];
              v59 = "server write key";
              if ( (signed int)(v43 + v51) > *(_DWORD *)(a1[22] + 884) )
              {
                goto LABEL_x5CC;
              }
            }

            memcpy(dest, v26, v19);
            if ( (EVP_CIPHER_flags(v6) & 0x200000) == 0 )
            {
              v44 = EVP_PKEY_new_mac_key(v58, 0, dest, *v53);
              EVP_DigestSignInit(v55, 0, v57, 0, v44);
              EVP_PKEY_free(v44);
            }

            if ( v8 )
            {
              algorithm2 = ssl_get_algorithm2((int)a1);
              v30 = a1[22];
              v49 = (int)algorithm2;
              v31 = EVP_CIPHER_key_length(v6);
              v48 = (int)v28;
              v28 = v63;
              if ( !tls1_PRF_constprop_0(
                      v49,
                      (int)v59,
                      16,
                      v30 + 192,
                      32,
                      v30 + 160,
                      32,
                      0,
                      0,
                      v48,
                      v52,
                      v63,
                      (unsigned int)v64,
                      v31) )
              {
                return 0;
              }

              if ( v51 <= 0 )
              {
                goto LABEL_x41E;
              }

              v32 = ssl_get_algorithm2((int)a1);
              if ( !tls1_PRF_constprop_0(
                      (int)v32,
                      (int)"IV block",
                      8,
                      a1[22] + 192,
                      32,
                      a1[22] + 160,
                      32,
                      0,
                      0,
                      (int)&empty_18630,
                      0,
                      v61,
                      (unsigned int)v62,
                      2 * v51) )
              {
                return 0;
              }

              if ( v60 )
              {
                src = v61;
              }
              else
              {
                src = &v61[v51];
              }
            }

LABEL_x41E:
            v33 = a2 & 2;
            *(_DWORD *)(a1[48] + 4) = 0;
            if ( (EVP_CIPHER_flags(v6) & 0xF0007) == 6 )
            {
              if ( !EVP_CipherInit_ex(v11, v6, 0, (int)v28, nullptr, v33) || !EVP_CIPHER_CTX_ctrl(v11, 18, v51, src) )
              {
                v35 = 560;
                goto LABEL_x5D0;
              }
            }
            else
            {
              v34 = EVP_CipherInit_ex(v11, v6, 0, (int)v28, src, v33);
              v35 = 565;
              if ( !v34 )
              {
LABEL_x5D0:
                ERR_put_error(20, 209, 68, "t1_enc.c", v35);
                return 0;
              }
            }

            if ( (EVP_CIPHER_flags(v6) & 0x200000) == 0
              || !*v53
              || (v45 = EVP_CIPHER_CTX_ctrl(v11, 23, *v53, dest), v35 = 573, v45) )
            {
              OPENSSL_cleanse((int)v63, 64u);
              OPENSSL_cleanse((int)v64, 64u);
              OPENSSL_cleanse((int)v61, 32u);
              OPENSSL_cleanse((int)v62, 32u);
              return 1;
            }

            goto LABEL_x5D0;
          }

LABEL_x51C:
          EVP_CIPHER_CTX_cleanup(v11);
          v18 = a1[22];
          goto LABEL_x2A8;
        }

        v16 = 439;
        goto LABEL_x6D0;
      }

      v39 = 0;
    }
    else
    {
      v39 = 1;
    }

    v55 = ssl_replace_hash(a1 + 36, 0);
    goto LABEL_x4CE;
  }

  v10 = a1[31];
  v11 = (void *)a1[32];
  if ( (*(_DWORD *)(v5 + 36) & 4) != 0 )
  {
    v12 = v10 | 1;
  }
  else
  {
    v12 = v10 & 0xFFFFFFFE;
  }

  a1[31] = v12;
  if ( !v11 )
  {
    v46 = CRYPTO_malloc(140, "t1_enc.c", 378);
    a1[32] = v46;
    if ( v46 )
    {
      EVP_CIPHER_CTX_init(v46);
      v13 = 0;
      v11 = (void *)a1[32];
      goto LABEL_x23E;
    }

LABEL_x54C:
    ERR_put_error(20, 209, 65, "t1_enc.c", 618);
    return 0;
  }

  v13 = 1;

LABEL_x23E:
  v55 = ssl_replace_hash(a1 + 33, 0);
  v14 = (void *)a1[34];
  if ( v14 )
  {
    COMP_CTX_free(v14);
    a1[34] = 0;
  }

  if ( !v7 )
  {
    v18 = a1[22];
    goto LABEL_x284;
  }

  v15 = COMP_CTX_new(*(_DWORD *)(v7 + 8));
  v16 = 396;
  v17 = v15;
  a1[34] = v15;
  if ( v15 )
  {
    v18 = a1[22];
    if ( !*(_DWORD *)(v18 + 288) )
    {
      v50 = a1[22];
      *(_DWORD *)(v50 + 288) = CRYPTO_malloc(17728, "t1_enc.c", 401);
      v18 = a1[22];
      if ( !*(_DWORD *)(v18 + 288) )
      {
        goto LABEL_x54C;
      }
    }

LABEL_x284:
    if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) == 0 )
    {
      *(_BYTE *)(v18 + 8) = 0;
      *(_BYTE *)(v18 + 9) = 0;
      *(_BYTE *)(v18 + 10) = 0;
      *(_BYTE *)(v18 + 11) = 0;
      *(_BYTE *)(v18 + 12) = 0;
      *(_BYTE *)(v18 + 13) = 0;
      *(_BYTE *)(v18 + 14) = 0;
      *(_BYTE *)(v18 + 15) = 0;
      v18 = a1[22];
    }

    dest = (void *)(v18 + 20);
    v53 = (size_t *)(v18 + 16);
    if ( !v13 )
    {
      goto LABEL_x2A8;
    }

    goto LABEL_x51C;
  }

LABEL_x6D0:
  ERR_put_error(20, 209, 142, "t1_enc.c", v16);
  return v17;
}
