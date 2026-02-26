int __fastcall BN_is_prime_fasttest_ex_constprop_2(int *a1, int a2, int *a3, _DWORD *a4)
{
  int *v8; // r0
  int v9; // r2
  int v10; // r3
  int *v11; // r6
  void **v12; // r0
  void **v13; // r9
  void **v14; // r1
  int *v15; // r9
  int i; // r11
  int v17; // r0
  int v18; // r10
  _DWORD *v19; // r3
  int *v20; // r8
  int v21; // r5
  _DWORD *v22; // r4
  int v23; // r0
  int v24; // r4
  void (*v26)(void); // r3
  int v27; // r2
  int *v28; // [sp+10h] [bp-14h]
  int **v29; // [sp+14h] [bp-10h]
  int v30; // [sp+18h] [bp-Ch]

  v8 = (int *)BN_value_one();
  if ( BN_cmp(a1, v8) <= 0 )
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

  v9 = a1[1];
  if ( v9 <= 0 )
  {
    return 0;
  }

  v10 = *(_DWORD *)*a1;
  if ( (v10 & 1) != 0 )
  {
    v11 = a3;
    if ( !a3 )
    {
      v11 = BN_CTX_new();
      if ( !v11 )
      {
        return -1;
      }
    }

    BN_CTX_start((int)v11);
    if ( a1[3] )
    {
      v12 = (void **)BN_CTX_get(v11);
      v13 = v12;
      if ( !v12 )
      {
        goto LABEL_xE7FE;
      }

      v14 = (void **)a1;
      a1 = (int *)v12;
      BN_copy(v12, v14);
      v13[3] = nullptr;
    }

    v15 = BN_CTX_get(v11);
    v29 = (int **)BN_CTX_get(v11);
    v28 = BN_CTX_get(v11);
    if ( v28 && BN_copy((void **)v15, (void **)a1) && BN_sub_word((int)v15, 1) )
    {
      if ( !v15[1] )
      {
        v18 = 0;
        v24 = 0;
        goto LABEL_xE806;
      }

      for ( i = 1; !BN_is_bit_set(v15, i); ++i )
      {
        ;
      }

      if ( BN_rshift(v29, (int **)v15, i) )
      {
        v17 = BN_MONT_CTX_new();
        v18 = v17;
        if ( v17 )
        {
          if ( BN_MONT_CTX_set(v17, a1, v11) )
          {
            if ( a2 <= 0 )
            {
              v24 = 1;
              goto LABEL_xE806;
            }

            v19 = a4;
            v30 = a2;
            v20 = a1;
            v21 = 0;
            v22 = v19;
            while ( BN_pseudo_rand_range(v28, v15) && BN_add_word(v28, 1) )
            {
              v23 = witness(v28, v20, v15, v29, i, v11, v18);
              if ( v23 == -1 )
              {
                v24 = -1;
                goto LABEL_xE806;
              }

              if ( v23 )
              {
                v24 = 0;
                goto LABEL_xE806;
              }

              if ( v22 )
              {
                if ( *v22 == 1 )
                {
                  v26 = (void (*)(void))v22[2];
                  if ( v26 )
                  {
                    v27 = v22[1];
                    v26();
                  }
                }

                else if ( *v22 != 2 || !((int (__fastcall *)(int, int, _DWORD *))v22[2])(1, v21, v22) )
                {
                  break;
                }
              }

              if ( ++v21 == v30 )
              {
                v24 = 1;
                goto LABEL_xE806;
              }
            }
          }

          v24 = -1;

LABEL_xE806:
          BN_CTX_end(v11);
          if ( !a3 )
          {
            BN_CTX_free((void **)v11);
          }

          if ( v18 )
          {
            BN_MONT_CTX_free(v18);
          }

          return v24;
        }
      }
    }

LABEL_xE7FE:
    v18 = 0;
    v24 = -1;
    goto LABEL_xE806;
  }

  if ( v9 == 1 && v10 == 2 )
  {
    return a1[3] == 0;
  }
  else
  {
    return *(_DWORD *)*a1 & 1;
  }
}
