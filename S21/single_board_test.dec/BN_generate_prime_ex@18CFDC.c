int __fastcall BN_generate_prime_ex(int *a1, int a2, int a3, int *a4, int *a5, _DWORD *a6)
{
  int v7; // r3
  int v8; // r2
  _BOOL4 v10; // r3
  _BOOL4 v11; // r3
  int ***v12; // r0
  int ***v13; // r10
  int **v14; // r1
  int v15; // r4
  int v17; // r2
  int v18; // r2
  int v19; // r8
  int v20; // r2
  int **v21; // r1
  _WORD *v22; // r6
  unsigned __int16 *v23; // r7
  int v24; // t1
  int v25; // r0
  int v26; // r3
  _WORD *v27; // r6
  unsigned __int16 *v28; // r7
  int v29; // t1
  int v30; // r0
  signed int v31; // r6
  unsigned int v33; // r1
  unsigned __int16 *v34; // r11
  char *ii; // r5
  unsigned int v36; // t1
  int v37; // t1
  unsigned int v38; // r8
  unsigned __int16 *v39; // r11
  char *kk; // r5
  int v41; // t1
  unsigned int v42; // t1
  int v43; // r8
  int v44; // r0
  int is_prime_fasttest; // r0
  int v46; // r4
  int v47; // r6
  int v48; // r3
  unsigned int v49; // r1
  unsigned __int16 *v50; // r11
  char *n; // r5
  unsigned int v52; // t1
  int v53; // t1
  unsigned int v54; // r8
  unsigned __int16 *v55; // r11
  char *jj; // r5
  int v57; // t1
  unsigned int v58; // t1
  signed int v59; // r6
  unsigned int v61; // r1
  unsigned __int16 *v62; // r11
  char *j; // r5
  unsigned int v64; // t1
  int v65; // t1
  unsigned int v66; // r8
  unsigned __int16 *v67; // r11
  char *m; // r5
  int v69; // t1
  unsigned int v70; // t1
  unsigned int v71; // r1
  unsigned __int16 *v72; // r11
  char *i; // r5
  unsigned int v74; // t1
  int v75; // t1
  unsigned int v76; // r8
  unsigned __int16 *v77; // r11
  char *k; // r5
  int v79; // t1
  unsigned int v80; // t1
  _WORD *v84; // [sp+18h] [bp-3Ch]
  int v85; // [sp+1Ch] [bp-38h]
  int **v86; // [sp+20h] [bp-34h]
  int *v87; // [sp+24h] [bp-30h]
  int v88; // [sp+2Ch] [bp-28h]
  unsigned int v89; // [sp+34h] [bp-20h]
  unsigned int v90; // [sp+38h] [bp-1Ch]
  int v91; // [sp+40h] [bp-14h]
  int v92; // [sp+48h] [bp-Ch]
  _DWORD *v93; // [sp+7Ch] [bp+28h]
  _DWORD *v94; // [sp+7Ch] [bp+28h]

  if ( a2 > 3746 )
  {
    v85 = 3;
  }

  else if ( a2 > 1344 )
  {
    v85 = 4;
  }
  else
  {
    if ( a2 < 476 )
    {
      if ( a2 >= 400 )
      {
        v85 = 6;
        v7 = a2;
      }

      else if ( a2 > 346 )
      {
        v85 = 7;
        v7 = a2;
      }

      else if ( a2 >= 308 )
      {
        v85 = 8;
        v7 = a2;
      }
      else
      {
        if ( a2 >= 55 )
        {
          v26 = 27;
        }
        else
        {
          v26 = 34;
        }

        v85 = v26;
        v7 = a2;
      }
    }
    else
    {
      v85 = 5;
      v7 = a2;
    }

    if ( v7 <= 1 )
    {
      v8 = 66;

LABEL_xD01A:
      ERR_put_error(3, 141, 118, (int)"crypto/bn/bn_prime.c", v8);
      return 0;
    }
  }

  v10 = a4 == nullptr;
  if ( !a3 )
  {
    v10 = 0;
  }

  if ( v10 )
  {
    v11 = a2 <= 5;
    if ( a2 == 3 )
    {
      v11 = 0;
    }

    if ( v11 )
    {
      v8 = 74;
      goto LABEL_xD01A;
    }
  }

  v84 = CRYPTO_zalloc((void *)4096);
  if ( !v84 || (v12 = (int ***)BN_CTX_new(), (v13 = v12) == nullptr) )
  {
    v13 = nullptr;
    v15 = 0;
    goto LABEL_xD18E;
  }

  BN_CTX_start((int)v12);
  v87 = (int *)BN_CTX_get(v13, v14);
  v15 = (int)v87;
  if ( v87 )
  {
    if ( a3 )
    {
      v17 = 4;
    }
    else
    {
      v17 = 2;
    }

    v91 = v17;
    if ( a3 )
    {
      v18 = 3;
    }
    else
    {
      v18 = 1;
    }

    v19 = 0;
    v90 = v18;
    if ( a3 )
    {
      v20 = 5;
    }
    else
    {
      v20 = 3;
    }

    v89 = v20;
    while ( 2 )
    {
      if ( !a4 )
      {
        v92 = v19;
        v94 = a6;
        do
        {
LABEL_xD21E:
          if ( BN_priv_rand(a1) && (!a3 || BN_set_bit(a1, 1)) )
          {
            v27 = v84;
            v28 = (unsigned __int16 *)&primes;
            do
            {
              v29 = v28[1];
              ++v28;
              v30 = BN_mod_word((int)a1, v29);
              if ( v30 == -1 )
              {
                goto LABEL_xD258;
              }

              v27[1] = v30;
              ++v27;
            }
            while ( v28 != (unsigned __int16 *)&unk_226372 );

            v59 = 0;
            while ( v59 < 0 || a2 > 31 )
            {
              if ( a3 )
              {
                v71 = 3;
                v72 = v84;
                for ( i = (char *)&unk_225376; ; i += 2 )
                {
                  v75 = v72[1];
                  ++v72;
                  if ( (v75 + v59) % v71 <= 1 )
                  {
                    break;
                  }

                  if ( i == (char *)&unk_226372 )
                  {
                    goto LABEL_xD4AC;
                  }

                  v74 = *((unsigned __int16 *)i + 1);
                  v71 = v74;
                }
              }
              else
              {
                v61 = 3;
                v62 = v84;
                for ( j = (char *)&unk_225376; ; j += 2 )
                {
                  v65 = v62[1];
                  ++v62;
                  if ( !((v65 + v59) % v61) )
                  {
                    break;
                  }

                  if ( j == (char *)&unk_226372 )
                  {
                    goto LABEL_xD4AC;
                  }

                  v64 = *((unsigned __int16 *)j + 1);
                  v61 = v64;
                }
              }

LABEL_xD464:
              v59 += v91;
              if ( (unsigned int)v59 > 4294949432 )
              {
                goto LABEL_xD21E;
              }
            }

            if ( a3 )
            {
              v76 = 3;
              v77 = v84;
              for ( k = (char *)&unk_225376; v76 * v76 <= BN_get_word(a1) + v59; k += 2 )
              {
                v79 = v77[1];
                ++v77;
                if ( (v79 + v59) % v76 <= 1 )
                {
                  goto LABEL_xD464;
                }

                if ( k == (char *)&unk_226372 )
                {
                  break;
                }

                v80 = *((unsigned __int16 *)k + 1);
                v76 = v80;
              }
            }
            else
            {
              v66 = 3;
              v67 = v84;
              for ( m = (char *)&unk_225376; v66 * v66 <= BN_get_word(a1) + v59; m += 2 )
              {
                v69 = v67[1];
                ++v67;
                if ( !((v69 + v59) % v66) )
                {
                  goto LABEL_xD464;
                }

                if ( m == (char *)&unk_226372 )
                {
                  break;
                }

                v70 = *((unsigned __int16 *)m + 1);
                v66 = v70;
              }
            }

LABEL_xD4AC:
            if ( BN_add_word((int)a1, v59) )
            {
              continue;
            }
          }

          goto LABEL_xD258;
        }
        while ( a2 != BN_num_bits(a1) );

        v43 = v92;
        a6 = v94;

LABEL_xD310:
        v44 = BN_GENCB_call(a6, 0, v43);
        if ( v44 )
        {
          if ( !a3 )
          {
            is_prime_fasttest = BN_is_prime_fasttest_ex(a1, v85, v13, 0, a6);
            if ( is_prime_fasttest == -1 )
            {
              v15 = 0;
            }
            else
            {
              if ( !is_prime_fasttest )
              {
LABEL_xD336:
                v19 = v43 + 1;
                continue;
              }

LABEL_xD398:
              v15 = 1;
            }

            goto LABEL_xD18E;
          }

          v44 = BN_rshift1((int)v87, a1);
          if ( v44 )
          {
            v46 = 0;
            while ( 1 )
            {
              ++v46;
              v47 = BN_is_prime_fasttest_ex(a1, 1, v13, 0, a6);
              if ( v47 == -1 )
              {
                break;
              }

              if ( !v47 )
              {
                goto LABEL_xD336;
              }

              v48 = BN_is_prime_fasttest_ex(v87, 1, v13, 0, a6);
              if ( v48 == -1 )
              {
                break;
              }

              if ( !v48 )
              {
                goto LABEL_xD336;
              }

              v44 = BN_GENCB_call(a6, 2, v43);
              if ( !v44 )
              {
                goto LABEL_xD39C;
              }

              if ( v46 == v85 )
              {
                goto LABEL_xD398;
              }
            }

LABEL_xD258:
            v15 = 0;
            goto LABEL_xD18E;
          }
        }

LABEL_xD39C:
        v15 = v44;
        goto LABEL_xD18E;
      }

      break;
    }

    BN_CTX_start((int)v13);
    v86 = BN_CTX_get(v13, v21);
    if ( !v86 )
    {
      goto LABEL_xD178;
    }

    BN_get_word(a4);
    v88 = v19;
    v93 = a6;

LABEL_xD0FC:
    if ( !BN_rand(a1, a2, 0, 1) || !BN_div(nullptr, v86, a1, a4, v13) || !BN_sub(a1, a1, (int *)v86) )
    {
      goto LABEL_xD178;
    }

    if ( a5 )
    {
      if ( BN_add(a1, a1, a5) )
      {
        goto LABEL_xD13E;
      }
    }

    else if ( BN_add_word((int)a1, v90) )
    {
LABEL_xD13E:
      if ( a2 <= BN_num_bits(a1) && BN_get_word(a1) >= v89 || BN_add(a1, a1, a4) )
      {
        v22 = v84;
        v23 = (unsigned __int16 *)&primes;
        while ( 1 )
        {
          v24 = v23[1];
          ++v23;
          v25 = BN_mod_word((int)a1, v24);
          if ( v25 == -1 )
          {
            break;
          }

          v22[1] = v25;
          ++v22;
          if ( v23 == (unsigned __int16 *)&unk_226372 )
          {
            v31 = 0;
            while ( v31 < 0 || a2 > 31 )
            {
              if ( a3 )
              {
                v49 = 3;
                v50 = v84;
                for ( n = (char *)&unk_225376; ; n += 2 )
                {
                  v53 = v50[1];
                  ++v50;
                  if ( (v53 + v31) % v49 <= 1 )
                  {
                    break;
                  }

                  if ( &unk_226372 == (_UNKNOWN *)n )
                  {
                    goto LABEL_xD2F6;
                  }

                  v52 = *((unsigned __int16 *)n + 1);
                  v49 = v52;
                }
              }
              else
              {
                v33 = 3;
                v34 = v84;
                for ( ii = (char *)&unk_225376; ; ii += 2 )
                {
                  v37 = v34[1];
                  ++v34;
                  if ( !((v37 + v31) % v33) )
                  {
                    break;
                  }

                  if ( &unk_226372 == (_UNKNOWN *)ii )
                  {
                    goto LABEL_xD2F6;
                  }

                  v36 = *((unsigned __int16 *)ii + 1);
                  v33 = v36;
                }
              }

LABEL_xD2A2:
              v31 += BN_get_word(a4);
              if ( (unsigned int)v31 > 4294949432 )
              {
                goto LABEL_xD0FC;
              }
            }

            if ( a3 )
            {
              v54 = 3;
              v55 = v84;
              for ( jj = (char *)&unk_225376; v54 * v54 <= BN_get_word(a1) + v31; jj += 2 )
              {
                v57 = v55[1];
                ++v55;
                if ( (v57 + v31) % v54 <= 1 )
                {
                  goto LABEL_xD2A2;
                }

                if ( &unk_226372 == (_UNKNOWN *)jj )
                {
                  break;
                }

                v58 = *((unsigned __int16 *)jj + 1);
                v54 = v58;
              }
            }
            else
            {
              v38 = 3;
              v39 = v84;
              for ( kk = (char *)&unk_225376; v38 * v38 <= BN_get_word(a1) + v31; kk += 2 )
              {
                v41 = v39[1];
                ++v39;
                if ( !((v41 + v31) % v38) )
                {
                  goto LABEL_xD2A2;
                }

                if ( &unk_226372 == (_UNKNOWN *)kk )
                {
                  break;
                }

                v42 = *((unsigned __int16 *)kk + 1);
                v38 = v42;
              }
            }

LABEL_xD2F6:
            v43 = v88;
            a6 = v93;
            if ( BN_add_word((int)a1, v31) )
            {
              BN_CTX_end(v13);
              goto LABEL_xD310;
            }

            break;
          }
        }
      }
    }

LABEL_xD178:
    v15 = 0;
    BN_CTX_end(v13);
  }

LABEL_xD18E:
  CRYPTO_free(v84);
  BN_CTX_end(v13);
  BN_CTX_free((void **)v13);
  return v15;
}
