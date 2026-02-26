int __fastcall BN_mod_exp_mont_consttime(int *a1, int *a2, _DWORD *a3, int a4, int ***a5, int *a6)
{
  int v10; // r4
  int v11; // r11
  int **v12; // r1
  int v13; // r3
  int v14; // r8
  int **v16; // r0
  _BOOL4 v17; // r4
  int *v18; // r0
  int v19; // r2
  int v20; // r2
  signed int v21; // r2
  char *v22; // r5
  char **v23; // r3
  int v24; // r9
  _UNKNOWN **v25; // r0
  int v26; // r1
  char *v27; // r3
  char *v28; // r1
  int v29; // t1
  int v30; // r0
  int *v31; // r3
  char *v32; // r0
  char *v33; // r2
  int v34; // t1
  int v35; // r1
  int v36; // r0
  char *v37; // r3
  char *v38; // r0
  char *v39; // r2
  int v40; // t1
  int v41; // r9
  int *v42; // r4
  int *v43; // r6
  int *v44; // r10
  int v45; // r0
  char *v46; // r3
  int v47; // r2
  char *v48; // r0
  int v49; // t1
  int v50; // r1
  int v51; // r4
  int v52; // r2
  int v53; // r3
  int v54; // r2
  int v55; // r0
  int v56; // lr
  int v57; // r1
  unsigned int v58; // r12
  int v59; // r3
  int v60; // r9
  int *v61; // r11
  int v62; // r8
  int *v63; // r4
  int v64; // r10
  int v65; // r9
  int v66; // r1
  int v67; // r3
  int v68; // r3
  int v69; // r3
  int v70; // r12
  int v71; // r0
  unsigned int v72; // r2
  int *v73; // r9
  char v74; // [sp+8h] [bp+0h] BYREF
  _DWORD *v75; // [sp+Ch] [bp+4h]
  int *v76; // [sp+10h] [bp+8h]
  int *v77; // [sp+14h] [bp+Ch]
  int v78; // [sp+18h] [bp+10h]
  char **v79; // [sp+1Ch] [bp+14h]
  void *v80; // [sp+20h] [bp+18h]
  unsigned int v81; // [sp+24h] [bp+1Ch]
  size_t n; // [sp+28h] [bp+20h]
  int *v83; // [sp+2Ch] [bp+24h]
  char *v84; // [sp+30h] [bp+28h] BYREF
  int v85; // [sp+34h] [bp+2Ch]
  int v86; // [sp+38h] [bp+30h]
  int v87; // [sp+3Ch] [bp+34h]
  int v88; // [sp+40h] [bp+38h]
  char *v89; // [sp+44h] [bp+3Ch] BYREF
  int v90; // [sp+48h] [bp+40h]
  int v91; // [sp+4Ch] [bp+44h]
  int v92; // [sp+50h] [bp+48h]
  int v93; // [sp+54h] [bp+4Ch]

  if ( BN_is_odd(a4) )
  {
    v10 = a3[1] << 6;
    if ( v10 )
    {
      v11 = *(_DWORD *)(a4 + 4);
      BN_CTX_start((int)a5);
      if ( a6 )
      {
        v83 = a6;
      }
      else
      {
        v18 = BN_MONT_CTX_new();
        v83 = v18;
        if ( !v18 || !BN_MONT_CTX_set((int)v18, (int **)a4, (int)a5) )
        {
          goto LABEL_x5580;
        }
      }

      if ( a2[3] || BN_ucmp(a2, (int *)a4) >= 0 )
      {
        v16 = BN_CTX_get(a5, v12);
        v80 = v16;
        if ( !v16 || !BN_nnmod(v16, a2, a4, a5) )
        {
          goto LABEL_x5522;
        }
      }
      else
      {
        v80 = a2;
      }

      if ( v10 > 937 )
      {
        v13 = 64;
        v14 = 64;
        v78 = 6;
      }

      else if ( v10 > 306 )
      {
        v13 = 32;
        v78 = 5;
        v14 = 32;
      }

      else if ( v10 > 89 )
      {
        v13 = 16;
        v78 = 4;
        v14 = 16;
      }

      else if ( v10 <= 22 )
      {
        v13 = 2;
        v78 = 1;
        v14 = 2;
      }
      else
      {
        v13 = 8;
        v78 = 3;
        v14 = 8;
      }

      v19 = v14 * v11;
      v79 = (char **)v13;
      if ( 2 * v11 < v14 )
      {
        v20 = v19 + v14;
      }
      else
      {
        v20 = v19 + 2 * v11;
      }

      v21 = 4 * v20;
      n = v21;
      if ( v21 < 3072 )
      {
        v81 = 0;
        v22 = (char *)(((unsigned int)&v74 & 0xFFFFFFC0) + 64);
        memset(v22, 0, v21);
        v23 = v79;

LABEL_x55CA:
        v24 = 0;
        v91 = v11;
        v93 = 2;
        v88 = 2;
        v86 = v11;
        v90 = 0;
        v84 = &v22[(_DWORD)v23 * 4 * v11];
        v89 = &v84[4 * v11];
        v79 = &v84;
        v85 = 0;
        v92 = 0;
        v87 = 0;
        v25 = BN_value_one();
        if ( !bn_to_mont_fixed_top((int *)v79, (int)v25, v83, (int)a5) )
        {
          goto LABEL_x5612;
        }

        v77 = (int *)&v89;
        if ( !bn_to_mont_fixed_top((int *)&v89, (int)v80, v83, (int)a5) )
        {
          goto LABEL_x5612;
        }

        v26 = v85;
        v27 = v84;
        if ( v85 >= v11 )
        {
          v26 = v11;
        }

        if ( v26 > 0 )
        {
          v28 = &v84[4 * v26];
          do
          {
            v29 = *(_DWORD *)v27;
            v27 += 4;
            *(_DWORD *)&v22[4 * v24] = v29;
            v24 += v14;
          }
          while ( v27 != v28 );
        }

        v30 = v90;
        v31 = (int *)v89;
        if ( v90 >= v11 )
        {
          v30 = v11;
        }

        if ( v30 > 0 )
        {
          v32 = &v89[4 * v30];
          v33 = v22;
          do
          {
            v34 = *v31++;
            *((_DWORD *)v33 + 1) = v34;
            v33 += 4 * v14;
          }
          while ( v31 != (int *)v32 );
        }

        if ( v78 == 1 )
        {
          v35 = 1;
        }
        else
        {
          if ( !bn_mul_mont_fixed_top((int *)v79, (int)v77, (int)v77, v83, (int)a5) )
          {
            goto LABEL_x5612;
          }

          v36 = v85;
          v37 = v84;
          if ( v85 >= v11 )
          {
            v36 = v11;
          }

          if ( v36 > 0 )
          {
            v38 = &v84[4 * v36];
            v39 = v22;
            do
            {
              v40 = *(_DWORD *)v37;
              v37 += 4;
              *((_DWORD *)v39 + 2) = v40;
              v39 += 4 * v14;
            }
            while ( v37 != v38 );
          }

          if ( v14 > 3 )
          {
            v80 = (void *)v10;
            v41 = 3;
            v76 = a1;
            v75 = a3;
            v42 = (int *)v79;
            v43 = v83;
            v44 = v77;
            while ( bn_mul_mont_fixed_top(v42, (int)v44, (int)v42, v43, (int)a5) )
            {
              v45 = v85;
              v46 = v84;
              if ( v85 >= v11 )
              {
                v45 = v11;
              }

              if ( v45 > 0 )
              {
                v47 = v41;
                v48 = &v84[4 * v45];
                do
                {
                  v49 = *(_DWORD *)v46;
                  v46 += 4;
                  *(_DWORD *)&v22[4 * v47] = v49;
                  v47 += v14;
                }
                while ( v48 != v46 );
              }

              if ( ++v41 == v14 )
              {
                v10 = (int)v80;
                a1 = v76;
                a3 = v75;
                goto LABEL_x5778;
              }
            }

            goto LABEL_x5612;
          }

LABEL_x5778:
          v35 = v78;
        }

        v50 = (v10 - 1) % v35 + 1;
        v51 = v10 - v50;
        v52 = (v51 + 63) & (v51 >> 31);
        if ( v51 >= 0 )
        {
          v52 = v51;
        }

        v53 = (1 << v50) - 1;
        v54 = v52 >> 6;
        if ( v54 < 0 || (v55 = a3[1], v54 >= v55) )
        {
          v59 = 0;
        }
        else
        {
          v56 = *a3;
          v57 = v51 & 0x3F;
          if ( v51 <= 0 )
          {
            v57 = -(-v51 & 0x3F);
          }

          v58 = *(_DWORD *)(v56 + 4 * v54);
          if ( v57 )
          {
            v58 >>= v57;
            if ( v55 > v54 + 1 )
            {
              v58 |= *(_DWORD *)(v56 + 4 * v54 + 4) << (64 - v57);
            }
          }

          v59 = v58 & v53;
        }

        if ( MOD_EXP_CTIME_COPY_FROM_PREBUF(v79, v11, (int *)v22, v59, v78) )
        {
          v60 = v14 - 1;
          if ( v51 <= 0 )
          {
LABEL_x58D0:
            v17 = BN_from_montgomery(a1, (int)v79, v83, (int)a5) != 0;
            goto LABEL_x5614;
          }

          v80 = (void *)v11;
          v61 = v83;
          v62 = v51 - v78;
          v63 = (int *)v79;
          v76 = a1;
          v64 = v78;
          v78 = v60;

LABEL_x581C:
          v65 = 0;
          while ( 1 )
          {
            ++v65;
            if ( !bn_mul_mont_fixed_top(v63, (int)v63, (int)v63, v61, (int)a5) )
            {
              break;
            }

            if ( v64 == v65 )
            {
              v66 = a3[1];
              v67 = (v62 + 63) & (v62 >> 31);
              if ( v62 >= 0 )
              {
                v67 = v62;
              }

              v68 = v67 >> 6;
              if ( v68 < v66 )
              {
                v70 = *a3;
                v71 = v62 & 0x3F;
                if ( v62 <= 0 )
                {
                  v71 = -(-v62 & 0x3F);
                }

                v72 = *(_DWORD *)(v70 + 4 * v68);
                if ( v71 )
                {
                  v72 >>= v71;
                  if ( v66 > v68 + 1 )
                  {
                    v72 |= *(_DWORD *)(4 * v68 + v70 + 4) << (64 - v71);
                  }
                }

                v69 = v78 & v72;
              }
              else
              {
                v69 = 0;
              }

              v73 = v77;
              if ( !MOD_EXP_CTIME_COPY_FROM_PREBUF(v77, (int)v80, (int *)v22, v69, v64)
                || !bn_mul_mont_fixed_top(v63, (int)v63, (int)v73, v61, (int)a5) )
              {
                break;
              }

              v62 -= v64;
              if ( v64 + v62 > 0 )
              {
                goto LABEL_x581C;
              }

              a1 = v76;
              goto LABEL_x58D0;
            }
          }
        }

LABEL_x5612:
        v17 = 0;

LABEL_x5614:
        if ( !a6 )
        {
          BN_MONT_CTX_free(v83);
        }

        OPENSSL_cleanse(v22, n);
        CRYPTO_free((void *)v81);
        goto LABEL_x5528;
      }

      v81 = (unsigned int)CRYPTO_malloc((void *)(n + 64));
      if ( v81 )
      {
        v22 = (char *)((v81 & 0xFFFFFFC0) + 64);
        memset(v22, 0, n);
        v23 = v79;
        goto LABEL_x55CA;
      }

LABEL_x5522:
      v17 = 0;
      if ( a6 )
      {
LABEL_x5528:
        BN_CTX_end(a5);
        return v17;
      }

LABEL_x5580:
      v17 = 0;
      BN_MONT_CTX_free(v83);
      goto LABEL_x5528;
    }

    if ( !BN_abs_is_word(a4, 1) )
    {
      BN_set_word((int **)a1, 1);
      __asm { POP.W           {R4-R11,PC} }
    }

    BN_set_word((int **)a1, 0);
    return 1;
  }
  else
  {
    ERR_put_error(3, 124, 102, (int)"crypto/bn/bn_exp.c", 615);
    return 0;
  }
}
