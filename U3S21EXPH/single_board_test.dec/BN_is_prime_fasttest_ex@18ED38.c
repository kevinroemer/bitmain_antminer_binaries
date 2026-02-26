int __fastcall BN_is_prime_fasttest_ex(int *a1, int a2, int *a3, int a4, _DWORD *a5)
{
  int *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r4
  int *v14; // r6
  void **v15; // r0
  void **v16; // r7
  void **v17; // r1
  int *v18; // r7
  int *v19; // r9
  int i; // r11
  int v21; // r0
  int v22; // r8
  int v23; // r3
  int v24; // r4
  int v25; // r11
  int v26; // r5
  int v27; // r0
  unsigned __int16 *v28; // r6
  unsigned int v29; // t1
  void (*v30)(void); // r3
  int v31; // r2
  void (*v32)(void); // r3
  int v33; // r2
  int **v34; // [sp+10h] [bp-Ch]
  int *v35; // [sp+14h] [bp-8h]

  v9 = (int *)BN_value_one();
  if ( BN_cmp(a1, v9) <= 0 )
  {
    return 0;
  }

  if ( !a2 )
  {
    if ( BN_num_bits(a1) <= 1299 )
    {
      if ( BN_num_bits(a1) <= 849 )
      {
        if ( BN_num_bits(a1) <= 649 )
        {
          if ( BN_num_bits(a1) <= 549 )
          {
            if ( BN_num_bits(a1) < 450 )
            {
              if ( BN_num_bits(a1) < 400 )
              {
                if ( BN_num_bits(a1) < 350 )
                {
                  if ( BN_num_bits(a1) < 300 )
                  {
                    if ( BN_num_bits(a1) <= 249 )
                    {
                      if ( BN_num_bits(a1) <= 199 )
                      {
                        if ( BN_num_bits(a1) > 149 )
                        {
                          a2 = 18;
                        }
                        else
                        {
                          a2 = 27;
                        }
                      }
                      else
                      {
                        a2 = 15;
                      }
                    }
                    else
                    {
                      a2 = 12;
                    }
                  }
                  else
                  {
                    a2 = 9;
                  }
                }
                else
                {
                  a2 = 8;
                }
              }
              else
              {
                a2 = 7;
              }
            }
            else
            {
              a2 = 6;
            }
          }
          else
          {
            a2 = 5;
          }
        }
        else
        {
          a2 = 4;
        }
      }
      else
      {
        a2 = 3;
      }
    }
    else
    {
      a2 = 2;
    }
  }

  v10 = a1[1];
  if ( v10 <= 0 )
  {
    return 0;
  }

  v11 = *(_DWORD *)*a1;
  if ( (v11 & 1) == 0 )
  {
    if ( v10 == 1 && v11 == 2 )
    {
      return a1[3] == 0;
    }

    return 0;
  }

  if ( a4 )
  {
    v28 = primes;
    while ( 1 )
    {
      v29 = v28[1];
      ++v28;
      if ( !BN_mod_word(a1, v29) )
      {
        return 0;
      }

      if ( v28 == &primes[2047] )
      {
        if ( !a5 )
        {
          break;
        }

        if ( *a5 == 1 )
        {
          v32 = (void (*)(void))a5[2];
          if ( v32 )
          {
            v33 = a5[1];
            v32();
          }
        }

        else if ( *a5 != 2 || !((int (__fastcall *)(int, int, _DWORD *))a5[2])(1, -1, a5) )
        {
          return -1;
        }

        break;
      }
    }
  }

  v14 = a3;
  if ( !a3 )
  {
    v14 = BN_CTX_new();
    if ( !v14 )
    {
      return -1;
    }
  }

  BN_CTX_start((int)v14);
  if ( a1[3] )
  {
    v15 = (void **)BN_CTX_get(v14);
    v16 = v15;
    if ( !v15 )
    {
      goto LABEL_xEF3C;
    }

    v17 = (void **)a1;
    a1 = (int *)v15;
    BN_copy(v15, v17);
    v16[3] = nullptr;
  }

  v18 = BN_CTX_get(v14);
  v34 = (int **)BN_CTX_get(v14);
  v19 = BN_CTX_get(v14);
  if ( v19 && BN_copy((void **)v18, (void **)a1) && BN_sub_word((int)v18, 1) )
  {
    if ( !v18[1] )
    {
      v22 = 0;
      v12 = 0;
      goto LABEL_xEF44;
    }

    for ( i = 1; !BN_is_bit_set(v18, i); ++i )
    {
      ;
    }

    if ( BN_rshift(v34, (int **)v18, i) )
    {
      v21 = BN_MONT_CTX_new();
      v22 = v21;
      if ( v21 )
      {
        if ( BN_MONT_CTX_set(v21, a1, v14) )
        {
          if ( a2 <= 0 )
          {
            v12 = 1;
          }
          else
          {
            v23 = a2;
            v24 = i;
            v35 = a3;
            v25 = v23;
            v26 = 0;
            while ( 1 )
            {
              if ( !BN_pseudo_rand_range(v19, v18) || !BN_add_word(v19, 1) )
              {
LABEL_xEE92:
                a3 = v35;
                goto LABEL_xEE94;
              }

              v27 = witness(v19, a1, v18, v34, v24, v14, v22);
              if ( v27 == -1 )
              {
                break;
              }

              if ( v27 )
              {
                a3 = v35;
                v12 = 0;
                goto LABEL_xEF44;
              }

              if ( a5 )
              {
                if ( *a5 == 1 )
                {
                  v30 = (void (*)(void))a5[2];
                  if ( v30 )
                  {
                    v31 = a5[1];
                    v30();
                  }
                }

                else if ( *a5 != 2 || !((int (__fastcall *)(int, int))a5[2])(1, v26) )
                {
                  goto LABEL_xEE92;
                }
              }

              if ( ++v26 == v25 )
              {
                a3 = v35;
                v12 = 1;
                goto LABEL_xEF44;
              }
            }

            a3 = v35;
            v12 = -1;
          }
        }
        else
        {
LABEL_xEE94:
          v12 = -1;
        }

        goto LABEL_xEF44;
      }
    }
  }

LABEL_xEF3C:
  v22 = 0;
  v12 = -1;

LABEL_xEF44:
  BN_CTX_end(v14);
  if ( !a3 )
  {
    BN_CTX_free((void **)v14);
  }

  if ( v22 )
  {
    BN_MONT_CTX_free(v22);
  }

  return v12;
}
