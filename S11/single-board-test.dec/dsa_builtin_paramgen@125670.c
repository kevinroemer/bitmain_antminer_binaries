int __fastcall dsa_builtin_paramgen(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        int *a4,
        void *src,
        unsigned int a6,
        void *a7,
        _DWORD *a8,
        int *a9,
        _DWORD *a10)
{
  unsigned int v10; // r9
  size_t v12; // r4
  int v13; // r4
  unsigned int v15; // r5
  bool v16; // cf
  bool v17; // cc
  int *v18; // r8
  int *v19; // r0
  unsigned int v20; // r11
  bool v21; // cc
  int v22; // r5
  int v23; // r0
  int v24; // r5
  char v25; // r3
  char *v26; // r3
  char v27; // r2
  _BYTE *v28; // r1
  _BYTE *v29; // r6
  int v30; // r2
  int v31; // r0
  int v32; // r5
  unsigned int v33; // r3
  _BYTE *v34; // r12
  int v35; // r0
  int v36; // r5
  int v37; // r0
  int v38; // r5
  int v39; // r0
  int v40; // r5
  int v41; // r0
  int v42; // r5
  int v43; // r0
  int v44; // r0
  unsigned __int8 *v45; // r5
  int v46; // r0
  signed int v47; // r3
  int is_prime_fasttest; // r0
  int *v49; // r0
  int v50; // r5
  signed int v51; // r6
  char v52; // r3
  char *v53; // r3
  char v54; // r2
  _UNKNOWN **v55; // r0
  int v56; // r0
  int v57; // r5
  int *v58; // r0
  _UNKNOWN **v59; // r0
  int v60; // r4
  int *v61; // r0
  void **v62; // r0
  void **v63; // r0
  void **v64; // r0
  _BYTE *v65; // r0
  int v66; // r3
  unsigned int v67; // [sp+8h] [bp-F4h]
  unsigned __int8 *v68; // [sp+Ch] [bp-F0h]
  int v69; // [sp+Ch] [bp-F0h]
  unsigned int **v70; // [sp+10h] [bp-ECh]
  void **v71; // [sp+14h] [bp-E8h]
  int *ptr; // [sp+18h] [bp-E4h]
  int *v73; // [sp+1Ch] [bp-E0h]
  _DWORD *v74; // [sp+24h] [bp-D8h]
  int v75; // [sp+28h] [bp-D4h]
  _BYTE *v76; // [sp+3Ch] [bp-C0h]
  unsigned int v77; // [sp+40h] [bp-BCh]
  int *v78; // [sp+44h] [bp-B8h]
  int v79; // [sp+4Ch] [bp-B0h]
  char **v80; // [sp+54h] [bp-A8h]
  int v81; // [sp+58h] [bp-A4h]
  unsigned int **v82; // [sp+5Ch] [bp-A0h]
  void **v83; // [sp+60h] [bp-9Ch]
  int v84; // [sp+64h] [bp-98h]
  int v85; // [sp+68h] [bp-94h]
  _DWORD *v86; // [sp+70h] [bp-8Ch]
  _BYTE dest[32]; // [sp+78h] [bp-84h] BYREF
  unsigned __int8 v88[31]; // [sp+98h] [bp-64h] BYREF
  char v89; // [sp+B7h] [bp-45h] BYREF
  _BYTE v90[32]; // [sp+B8h] [bp-44h] BYREF
  _BYTE v91[32]; // [sp+D8h] [bp-24h] BYREF
  _BYTE v92[4]; // [sp+F8h] [bp-4h] BYREF

  v10 = a3 >> 3;
  v73 = a4;
  v12 = a6;
  if ( ((a3 >> 3) & 0xFFFFFFF7) != 20 && v10 != 32 )
  {
    return 0;
  }

  v15 = (unsigned int)a4;
  if ( !a4 )
  {
    v67 = a2;
    v58 = (int *)EVP_sha1();
    a2 = v67;
    v73 = v58;
  }

  v16 = a2 >= 512;
  if ( a2 < 512 )
  {
    v15 = 512;
  }
  else
  {
    a2 += 63;
  }

  if ( v16 )
  {
    v15 = a2 & 0xFFFFFFC0;
  }

  v17 = a6 != 0;
  if ( a6 )
  {
    v17 = v10 > a6;
  }

  if ( v17 )
  {
    v49 = BN_CTX_new();
    if ( a6 >= v10 )
    {
      v12 = v10;
    }

    ptr = v49;
    if ( !v49 )
    {
      goto LABEL_x599E;
    }
  }
  else
  {
    if ( a6 >= v10 )
    {
      v12 = v10;
    }

    if ( src )
    {
      memcpy(dest, src, v12);
    }

    ptr = BN_CTX_new();
    if ( !ptr )
    {
      goto LABEL_x599E;
    }
  }

  v74 = BN_MONT_CTX_new();
  if ( v74 )
  {
    v77 = v15 - 1;
    BN_CTX_start((int)ptr);
    v80 = (char **)BN_CTX_get(ptr);
    v71 = (void **)BN_CTX_get(ptr);
    v82 = (unsigned int **)BN_CTX_get(ptr);
    v18 = BN_CTX_get(ptr);
    v83 = (void **)BN_CTX_get(ptr);
    v86 = BN_CTX_get(ptr);
    v70 = (unsigned int **)BN_CTX_get(ptr);
    v78 = BN_CTX_get(ptr);
    v19 = (int *)BN_value_one();
    if ( BN_lshift((char **)v78, v19, v15 - 1) )
    {
      v20 = v10 >> 2;
      v21 = v10 >> 2 != 0;
      if ( v10 >> 2 )
      {
        v21 = v10 > 3;
      }

      v22 = !v21;
      v23 = 4 * v20;
      v79 = v22;
      v75 = v10 - 1;
      v24 = 0;
      if ( !v21 )
      {
        v23 = 0;
      }

      v84 = v23;
      v76 = &v92[v75];
      while ( 1 )
      {
        v85 = v24 + 1;
        if ( !BN_GENCB_call(a10, 0, v24) )
        {
          break;
        }

        if ( v12 )
        {
          v81 = 0;
        }
        else
        {
          if ( RAND_pseudo_bytes((int)dest) < 0 )
          {
            goto LABEL_x59A2;
          }

          v81 = 1;
        }

        memcpy(v90, dest, v10);
        memcpy(v91, dest, v10);
        if ( v75 >= 0 )
        {
          v25 = *(v76 - 64) + 1;
          *(v76 - 64) = v25;
          if ( !v25 )
          {
            v26 = &v90[v10 - 2];
            do
            {
              if ( v26 == &v89 )
              {
                break;
              }

              v27 = *v26 + 1;
              *v26-- = v27;
            }
            while ( !v27 );
          }
        }

        if ( !EVP_Digest((int)dest, v10, (int)v88, nullptr, v73, nullptr) )
        {
          break;
        }

        if ( !EVP_Digest((int)v90, v10, (int)v91, nullptr, v73, nullptr) )
        {
          break;
        }

        if ( v10 )
        {
          if ( v79 )
          {
            goto LABEL_x593A;
          }

          if ( v20 <= 8 )
          {
            v33 = 0;
            v34 = v91;
            v45 = v88;
          }
          else
          {
            v28 = v90;
            v29 = v92;
            v30 = 0;
            do
            {
              v31 = *((_DWORD *)v29 - 8);
              v32 = *((_DWORD *)v28 - 8);
              v17 = v20 - 7 > v30 + 9;
              v33 = v30 + 8;
              __pld(v28 + 48);
              v68 = v28;
              v34 = v29;
              v35 = v31 ^ v32;
              v36 = *((_DWORD *)v28 - 7);
              *((_DWORD *)v28 - 8) = v35;
              v30 += 8;
              *((_DWORD *)v28 - 7) = *((_DWORD *)v29 - 7) ^ v36;
              v37 = *((_DWORD *)v28 - 5);
              *((_DWORD *)v28 - 6) ^= *((_DWORD *)v29 - 6);
              v38 = *((_DWORD *)v29 - 5) ^ v37;
              v39 = *((_DWORD *)v28 - 4);
              *((_DWORD *)v28 - 5) = v38;
              v40 = *((_DWORD *)v29 - 4) ^ v39;
              v41 = *((_DWORD *)v28 - 3);
              *((_DWORD *)v28 - 4) = v40;
              v42 = *((_DWORD *)v29 - 3) ^ v41;
              v43 = *((_DWORD *)v28 - 2);
              *((_DWORD *)v28 - 3) = v42;
              *((_DWORD *)v28 - 2) = v43 ^ *((_DWORD *)v29 - 2);
              v44 = *((_DWORD *)v29 - 1);
              v29 += 32;
              *((_DWORD *)v28 - 1) ^= v44;
              v28 += 32;
            }
            while ( v17 );

            v45 = v68;
          }

          v46 = 0;
          do
          {
            ++v33;
            *(_DWORD *)&v45[v46] ^= *(_DWORD *)&v34[v46];
            v46 += 4;
          }
          while ( v20 > v33 );

          if ( v10 != 4 * v20 )
          {
LABEL_x593A:
            v47 = v84;
            do
            {
              v88[v47] ^= v91[v47];
              ++v47;
            }
            while ( v47 < (int)v10 );
          }
        }

        v88[0] |= 128u;
        *(v76 - 96) |= 1u;
        if ( !BN_bin2bn(v88, v10, (int)v18) )
        {
          break;
        }

        is_prime_fasttest = BN_is_prime_fasttest_ex(v18, 50, ptr, v81, a10);
        if ( is_prime_fasttest > 0 )
        {
          if ( BN_GENCB_call(a10, 2, 0) && BN_GENCB_call(a10, 3, 0) )
          {
            v69 = 0;

LABEL_x5A04:
            v50 = 0;
            v51 = 0;
            BN_set_word((int)v82, 0);
            while ( 1 )
            {
              if ( v75 >= 0 )
              {
                v52 = *(v76 - 64) + 1;
                *(v76 - 64) = v52;
                if ( !v52 )
                {
                  v53 = &v90[v10 - 2];
                  do
                  {
                    if ( v53 == &v89 )
                    {
                      break;
                    }

                    v54 = *v53 + 1;
                    *v53-- = v54;
                  }
                  while ( !v54 );
                }
              }

              if ( !EVP_Digest((int)v90, v10, (int)v88, nullptr, v73, nullptr)
                || !BN_bin2bn(v88, v10, (int)v80)
                || !BN_lshift(v80, (int *)v80, v50)
                || !BN_add(v82, (int *)v82, (int *)v80) )
              {
                break;
              }

              ++v51;
              v50 += 8 * v10;
              if ( (int)(v77 / 160) < v51 )
              {
                if ( !BN_mask_bits((int *)v82, v77) )
                {
                  goto LABEL_x59A2;
                }

                if ( !BN_copy(v83, (void **)v82) )
                {
                  goto LABEL_x59A2;
                }

                if ( !BN_add((unsigned int **)v83, (int *)v83, v78) )
                {
                  goto LABEL_x59A2;
                }

                if ( !BN_lshift1((int **)v80, (int **)v18) )
                {
                  goto LABEL_x59A2;
                }

                if ( !BN_div(0, (int)v86, (int *)v83, (int *)v80, ptr) )
                {
                  goto LABEL_x59A2;
                }

                v55 = BN_value_one();
                if ( !BN_sub((unsigned int **)v80, (int)v86, (int)v55) || !BN_sub(v70, (int)v83, (int)v80) )
                {
                  goto LABEL_x59A2;
                }

                if ( BN_cmp((int *)v70, v78) >= 0 )
                {
                  v56 = BN_is_prime_fasttest_ex((int *)v70, 50, ptr, 1, a10);
                  if ( v56 > 0 )
                  {
                    if ( BN_GENCB_call(a10, 2, 1) )
                    {
                      v59 = BN_value_one();
                      if ( BN_sub((unsigned int **)v78, (int)v70, (int)v59) )
                      {
                        if ( BN_div((int)v80, 0, v78, v18, ptr)
                          && BN_set_word((int)v78, 2)
                          && BN_MONT_CTX_set((int)v74, (void **)v70, ptr) )
                        {
                          v60 = 2;
                          while ( BN_mod_exp_mont((int)v71, v78, v80, (int *)v70, ptr, (int)v74) )
                          {
                            if ( v71[1] != (void *)1 || *(_DWORD *)*v71 != 1 || v71[3] )
                            {
                              if ( !BN_GENCB_call(a10, 3, 1) )
                              {
                                goto LABEL_x59A2;
                              }

                              v62 = (void **)a1[3];
                              if ( v62 )
                              {
                                BN_free(v62);
                              }

                              v63 = (void **)a1[4];
                              if ( v63 )
                              {
                                BN_free(v63);
                              }

                              v64 = (void **)a1[5];
                              if ( v64 )
                              {
                                BN_free(v64);
                              }

                              a1[3] = BN_dup((void **)v70);
                              a1[4] = BN_dup((void **)v18);
                              v65 = BN_dup(v71);
                              v66 = a1[3];
                              a1[5] = v65;
                              if ( v66 && a1[4] && v65 )
                              {
                                if ( a8 )
                                {
                                  *a8 = v69;
                                }

                                if ( a9 )
                                {
                                  *a9 = v60;
                                }

                                v13 = 1;
                                if ( a7 )
                                {
                                  v13 = 1;
                                  memcpy(a7, dest, v10);
                                }

                                goto LABEL_x59BA;
                              }

                              goto LABEL_x59B8;
                            }

                            v61 = (int *)BN_value_one();
                            if ( !BN_add((unsigned int **)v78, v78, v61) )
                            {
                              goto LABEL_x59A2;
                            }

                            ++v60;
                          }
                        }
                      }
                    }

                    goto LABEL_x59A2;
                  }

                  if ( v56 )
                  {
                    goto LABEL_x59A2;
                  }
                }

                v57 = ++v69;
                if ( v69 == 4096 )
                {
                  goto LABEL_x5986;
                }

                if ( BN_GENCB_call(a10, 0, v57) )
                {
                  goto LABEL_x5A04;
                }

                goto LABEL_x59A2;
              }
            }
          }

          goto LABEL_x59A2;
        }

        if ( is_prime_fasttest )
        {
          goto LABEL_x59A2;
        }

LABEL_x5986:
        v24 = v85;
        v12 = 0;
      }
    }

    goto LABEL_x59A2;
  }

LABEL_x599E:
  v74 = nullptr;

LABEL_x59A2:
  if ( ptr )
  {
LABEL_x59B8:
    v13 = 0;

LABEL_x59BA:
    BN_CTX_end(ptr);
    BN_CTX_free((void **)ptr);
  }
  else
  {
    v13 = 0;
  }

  if ( v74 )
  {
    BN_MONT_CTX_free((int)v74);
  }

  return v13;
}
