int __fastcall cswift_rsa_mod_exp(int a1, int *a2, int **a3, int a4)
{
  int *v5; // r0
  int v9; // r0
  int v10; // r4
  int v11; // r0
  int *v13; // r9
  int *v14; // r10
  int *v15; // r11
  int next_error_library; // r0
  int v17; // r9
  void **v18; // r6
  int v19; // r7
  _DWORD *v20; // r0
  bool v21; // zf
  int v22; // r3
  int v23; // r0
  int v24; // r0
  int v25; // r2
  int v26; // r0
  size_t v27; // r3
  int v28; // r0
  int v29; // r2
  _BYTE *v30; // r0
  int v31; // r0
  int v32; // r3
  int v33; // r0
  int v34; // r0
  int v35; // r3
  int v36; // r2
  _BYTE *v37; // r0
  int v38; // r0
  int v39; // r3
  int v40; // r0
  int v41; // r0
  int v42; // r3
  int v43; // r2
  _BYTE *v44; // r0
  int v45; // r0
  int v46; // r3
  int v47; // r0
  int v48; // r0
  size_t v49; // r11
  int v50; // r3
  _BYTE *v51; // r1
  int v52; // r0
  int v53; // r3
  int v54; // r0
  int v55; // r0
  size_t v56; // r11
  int v57; // r3
  _BYTE *v58; // r1
  int v59; // r1
  int v60; // r1
  int v61; // r0
  int v62; // r10
  int v63; // r0
  _BYTE *v64; // r3
  int *v65; // r0
  int v66; // r0
  int v67; // r3
  unsigned __int8 *v68; // r0
  int v69; // r4
  int v70; // r2
  int v71; // r0
  int v72; // r3
  size_t n; // [sp+Ch] [bp-60h]
  size_t na; // [sp+Ch] [bp-60h]
  size_t nb; // [sp+Ch] [bp-60h]
  size_t nc; // [sp+Ch] [bp-60h]
  int *v77; // [sp+10h] [bp-5Ch]
  int *v78; // [sp+14h] [bp-58h]
  int v79; // [sp+18h] [bp-54h] BYREF
  _DWORD v80[2]; // [sp+1Ch] [bp-50h] BYREF
  int v81[2]; // [sp+24h] [bp-48h] BYREF
  char v82[16]; // [sp+2Ch] [bp-40h] BYREF
  int v83; // [sp+3Ch] [bp-30h] BYREF
  int v84; // [sp+40h] [bp-2Ch]
  void *s; // [sp+44h] [bp-28h]
  int v86; // [sp+48h] [bp-24h]
  void *ptr; // [sp+4Ch] [bp-20h]
  int v88; // [sp+50h] [bp-1Ch]
  void *v89; // [sp+54h] [bp-18h]
  int v90; // [sp+58h] [bp-14h]
  void *v91; // [sp+5Ch] [bp-10h]
  int v92; // [sp+60h] [bp-Ch]
  void *v93; // [sp+64h] [bp-8h]

  v5 = a3[7];
  if ( v5 && a3[8] && a3[9] && a3[10] && a3[11] )
  {
    if ( BN_num_bits(v5) > 1024
      || BN_num_bits(a3[8]) > 1024
      || BN_num_bits(a3[9]) > 1024
      || BN_num_bits(a3[10]) > 1024
      || BN_num_bits(a3[11]) > 1024 )
    {
      v9 = RSA_PKCS1_SSLeay();
      if ( v9 )
      {
        return (*(int (__fastcall **)(int, int *, int **, int))(v9 + 20))(a1, a2, a3, a4);
      }
    }

    s = nullptr;
    ptr = nullptr;
    v89 = nullptr;
    v91 = nullptr;
    v93 = nullptr;
    v13 = a3[7];
    v14 = a3[8];
    v15 = a3[9];
    v77 = a3[10];
    v78 = a3[11];
    if ( p_CSwift_AcquireAccContext(&v79) )
    {
      next_error_library = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        CSWIFT_lib_error_code = next_error_library;
      }

      v17 = 0;
      v10 = 0;
      v18 = nullptr;
      v19 = 0;
      ERR_put_error(next_error_library, 106, 108, (int)"e_cswift.c", 624);
      goto LABEL_xB4F2;
    }

    v18 = (void **)BN_new();
    v20 = BN_new();
    v21 = v20 == nullptr;
    if ( v20 )
    {
      v21 = v18 == nullptr;
    }

    v19 = (int)v20;
    v22 = v21;
    if ( v21 )
    {
      v23 = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        v23 = ERR_get_next_error_library();
        CSWIFT_lib_error_code = v23;
      }

      v17 = 1;
      ERR_put_error(v23, 106, 102, (int)"e_cswift.c", 633);
      v10 = 0;
      goto LABEL_xB4F2;
    }

    v83 = 1;
    n = v22;
    v24 = BN_num_bits(v13);
    v25 = v24 + 14;
    v26 = v24 + 7;
    if ( v26 < 0 )
    {
      v26 = v25;
    }

    v27 = n;
    v28 = v26 >> 3;
    v84 = v28;
    if ( (v28 & 0x1F) != 0 )
    {
      v29 = v28 + 1;
      do
      {
        v28 = v29;
        ++v27;
        v21 = v29++ << 27 == 0;
      }
      while ( !v21 );

      v84 = v28;
    }
    else
    {
      v27 = 0;
    }

    na = v27;
    v30 = CRYPTO_malloc(v28, (int)"e_cswift.c", 589);
    s = v30;
    if ( v30 )
    {
      BN_bn2bin(v13, &v30[na]);
      if ( na )
      {
        memset(s, 0, na);
      }

      v31 = BN_num_bits(v14);
      v32 = v31 + 14;
      v33 = v31 + 7;
      if ( v33 < 0 )
      {
        v33 = v32;
      }

      v34 = v33 >> 3;
      v35 = v34 & 0x1F;
      v86 = v34;
      if ( (v34 & 0x1F) != 0 )
      {
        v36 = v34 + 1;
        v35 = 0;
        do
        {
          v34 = v36;
          ++v35;
          v21 = v36++ << 27 == 0;
        }
        while ( !v21 );

        v86 = v34;
      }

      nb = v35;
      v37 = CRYPTO_malloc(v34, (int)"e_cswift.c", 589);
      ptr = v37;
      if ( v37 )
      {
        BN_bn2bin(v14, &v37[nb]);
        if ( nb )
        {
          memset(ptr, 0, nb);
        }

        v38 = BN_num_bits(v15);
        v39 = v38 + 14;
        v40 = v38 + 7;
        if ( v40 < 0 )
        {
          v40 = v39;
        }

        v41 = v40 >> 3;
        v42 = v41 & 0x1F;
        v88 = v41;
        if ( (v41 & 0x1F) != 0 )
        {
          v43 = v41 + 1;
          v42 = 0;
          do
          {
            v41 = v43;
            ++v42;
            v21 = v43++ << 27 == 0;
          }
          while ( !v21 );

          v88 = v41;
        }

        nc = v42;
        v44 = CRYPTO_malloc(v41, (int)"e_cswift.c", 589);
        v89 = v44;
        if ( v44 )
        {
          BN_bn2bin(v15, &v44[nc]);
          if ( nc )
          {
            memset(v89, 0, nc);
          }

          v45 = BN_num_bits(v77);
          v46 = v45 + 14;
          v47 = v45 + 7;
          if ( v47 < 0 )
          {
            v47 = v46;
          }

          v48 = v47 >> 3;
          v49 = v48 & 0x1F;
          v90 = v48;
          if ( (v48 & 0x1F) != 0 )
          {
            v50 = v48 + 1;
            v49 = 0;
            do
            {
              v48 = v50;
              ++v49;
              v21 = v50++ << 27 == 0;
            }
            while ( !v21 );

            v90 = v48;
          }

          v51 = CRYPTO_malloc(v48, (int)"e_cswift.c", 589);
          v91 = v51;
          if ( v51 )
          {
            BN_bn2bin(v77, &v51[v49]);
            if ( v49 )
            {
              memset(v91, 0, v49);
            }

            v52 = BN_num_bits(v78);
            v53 = v52 + 14;
            v54 = v52 + 7;
            if ( v54 < 0 )
            {
              v54 = v53;
            }

            v55 = v54 >> 3;
            v56 = v55 & 0x1F;
            v92 = v55;
            if ( (v55 & 0x1F) != 0 )
            {
              v57 = v55 + 1;
              v56 = 0;
              do
              {
                v55 = v57;
                ++v56;
                v21 = v57++ << 27 == 0;
              }
              while ( !v21 );

              v92 = v55;
            }

            v58 = CRYPTO_malloc(v55, (int)"e_cswift.c", 589);
            v93 = v58;
            if ( v58 )
            {
              BN_bn2bin(v78, &v58[v56]);
              if ( v56 )
              {
                memset(v93, 0, v56);
              }

              v59 = a2[1];
              if ( v59 <= (int)v18[2] || bn_expand2((int)v18, v59) )
              {
                v60 = v13[1] + v14[1];
                if ( *(_DWORD *)(v19 + 8) >= v60 || bn_expand2(v19, v60) )
                {
                  v61 = p_CSwift_AttachKeyParam(v79, &v83);
                  v62 = v61;
                  if ( v61 == -10006 )
                  {
                    if ( !CSWIFT_lib_error_code )
                    {
                      CSWIFT_lib_error_code = ERR_get_next_error_library();
                    }

                    ERR_put_error(CSWIFT_lib_error_code, 106, 101, (int)"e_cswift.c", 680);
                    v17 = 1;
                    v10 = 0;
                    goto LABEL_xB4F2;
                  }

                  if ( v61 )
                  {
                    if ( !CSWIFT_lib_error_code )
                    {
                      CSWIFT_lib_error_code = ERR_get_next_error_library();
                    }

                    v17 = 1;
                    ERR_put_error(CSWIFT_lib_error_code, 106, 107, (int)"e_cswift.c", 685);
                    v70 = v62;
                  }
                  else
                  {
                    v63 = BN_bn2bin(a2, *v18);
                    v64 = *v18;
                    v80[0] = v63;
                    v65 = v13;
                    v17 = 1;
                    v80[1] = v64;
                    v66 = BN_num_bits(v65);
                    v67 = v66 + 7;
                    if ( v66 + 7 < 0 )
                    {
                      v67 = v66 + 14;
                    }

                    v68 = *(unsigned __int8 **)v19;
                    v81[0] = 2 * (v67 >> 3);
                    memset(v68, 0, v81[0]);
                    v81[1] = *(_DWORD *)v19;
                    v69 = p_CSwift_SimpleRequest(v79, 1, v80, 1, v81, 1);
                    if ( !v69 )
                    {
                      v10 = 1;
                      BN_bin2bn(*(unsigned __int8 **)v19, v81[0], a1);
                      goto LABEL_xB4F2;
                    }

                    if ( !CSWIFT_lib_error_code )
                    {
                      CSWIFT_lib_error_code = ERR_get_next_error_library();
                    }

                    v17 = 1;
                    ERR_put_error(CSWIFT_lib_error_code, 106, 107, (int)"e_cswift.c", 701);
                    v70 = v69;
                  }

                  sprintf(v82, "%ld", v70);
                  v10 = 0;
                  ERR_add_error_data(2, "CryptoSwift error number is ", v82);

LABEL_xB4F2:
                  if ( s )
                  {
                    CRYPTO_free(s);
                  }

                  if ( ptr )
                  {
                    CRYPTO_free(ptr);
                  }

                  if ( v89 )
                  {
                    CRYPTO_free(v89);
                  }

                  if ( v91 )
                  {
                    CRYPTO_free(v91);
                  }

                  if ( v93 )
                  {
                    CRYPTO_free(v93);
                  }

                  if ( v19 )
                  {
                    BN_free((void **)v19);
                  }

                  if ( v18 )
                  {
                    BN_free(v18);
                  }

                  if ( v17 )
                  {
                    p_CSwift_ReleaseAccContext(v79);
                  }

                  return v10;
                }
              }

              if ( !CSWIFT_lib_error_code )
              {
                CSWIFT_lib_error_code = ERR_get_next_error_library();
              }

              v72 = 670;
              v71 = CSWIFT_lib_error_code;
            }
            else
            {
              if ( !CSWIFT_lib_error_code )
              {
                CSWIFT_lib_error_code = ERR_get_next_error_library();
              }

              v72 = 666;
              v71 = CSWIFT_lib_error_code;
            }
          }
          else
          {
            v71 = CSWIFT_lib_error_code;
            if ( !CSWIFT_lib_error_code )
            {
              v71 = ERR_get_next_error_library();
              CSWIFT_lib_error_code = v71;
            }

            v72 = 662;
          }
        }
        else
        {
          v71 = CSWIFT_lib_error_code;
          if ( !CSWIFT_lib_error_code )
          {
            v71 = ERR_get_next_error_library();
            CSWIFT_lib_error_code = v71;
          }

          v72 = 658;
        }
      }
      else
      {
        v71 = CSWIFT_lib_error_code;
        if ( !CSWIFT_lib_error_code )
        {
          v71 = ERR_get_next_error_library();
          CSWIFT_lib_error_code = v71;
        }

        v72 = 654;
      }
    }
    else
    {
      v71 = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        v71 = ERR_get_next_error_library();
        CSWIFT_lib_error_code = v71;
      }

      v72 = 650;
    }

    ERR_put_error(v71, 106, 103, (int)"e_cswift.c", v72);
    v17 = 1;
    v10 = 0;
    goto LABEL_xB4F2;
  }

  v11 = CSWIFT_lib_error_code;
  if ( !CSWIFT_lib_error_code )
  {
    v11 = ERR_get_next_error_library();
    CSWIFT_lib_error_code = v11;
  }

  v10 = 0;
  ERR_put_error(v11, 107, 105, (int)"e_cswift.c", 739);
  return v10;
}
