bool __fastcall BN_is_prime_fasttest_ex(int *a1, int a2, int ***a3, int a4, _DWORD *a5)
{
  _BOOL4 is_word; // r8
  int *v11; // r0
  int ***v12; // r8
  int **v13; // r1
  int **v14; // r10
  int **v15; // r1
  int **v16; // r1
  int **v17; // r1
  int *v18; // r11
  int *v19; // r9
  int v20; // r4
  unsigned __int16 *v21; // r8
  int v22; // r9
  int v23; // t1
  int v24; // r0
  int v25; // r9
  int *v26; // r0
  int v27; // r5
  int **v28; // [sp+Ch] [bp-18h]
  int **v29; // [sp+10h] [bp-14h]
  int ***v30; // [sp+14h] [bp-10h]
  int v31; // [sp+18h] [bp-Ch]
  int v32; // [sp+1Ch] [bp-8h]

  if ( !BN_is_word((int)a1, 2) )
  {
    is_word = BN_is_word((int)a1, 3);
    if ( !is_word )
    {
      if ( !BN_is_odd((int)a1) )
      {
        return is_word;
      }

      v11 = (int *)BN_value_one();
      if ( BN_cmp(a1, v11) <= 0 )
      {
        return is_word;
      }

      if ( !a2 )
      {
        if ( BN_num_bits(a1) <= 3746 )
        {
          if ( BN_num_bits(a1) <= 1344 )
          {
            if ( BN_num_bits(a1) < 476 )
            {
              if ( BN_num_bits(a1) < 400 )
              {
                if ( BN_num_bits(a1) <= 346 )
                {
                  if ( BN_num_bits(a1) < 308 )
                  {
                    if ( BN_num_bits(a1) <= 54 )
                    {
                      a2 = 34;
                    }
                    else
                    {
                      a2 = 27;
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

      if ( a4 )
      {
        v21 = (unsigned __int16 *)&primes;
        while ( 1 )
        {
          v23 = v21[1];
          ++v21;
          v22 = v23;
          v24 = BN_mod_word((int)a1, v23);
          if ( v24 == -1 )
          {
            break;
          }

          if ( !v24 )
          {
            return BN_is_word((int)a1, v22);
          }

          if ( &unk_220C46 == (_UNKNOWN *)v21 )
          {
            if ( !BN_GENCB_call(a5, 1, -1) )
            {
              break;
            }

            goto LABEL_xB4C;
          }
        }
      }
      else
      {
LABEL_xB4C:
        v12 = a3;
        if ( a3 || (v12 = (int ***)BN_CTX_new()) != nullptr )
        {
          BN_CTX_start((int)v12);
          v14 = BN_CTX_get(v12, v13);
          v28 = BN_CTX_get(v12, v15);
          v29 = BN_CTX_get(v12, v16);
          v18 = (int *)BN_CTX_get(v12, v17);
          if ( !v18 )
          {
            goto LABEL_xB90;
          }

          if ( !BN_copy((int)v14, (int)a1) )
          {
            goto LABEL_xB90;
          }

          if ( !BN_sub_word(v14, 1u) )
          {
            goto LABEL_xB90;
          }

          if ( !BN_copy((int)v28, (int)a1) )
          {
            goto LABEL_xB90;
          }

          v25 = 1;
          if ( !BN_sub_word(v28, 3u) )
          {
            goto LABEL_xB90;
          }

          while ( !BN_is_bit_set(v14, v25) )
          {
            ++v25;
          }

          v32 = v25;
          if ( BN_rshift(v29, v14, v25) && (v26 = BN_MONT_CTX_new(), (v19 = v26) != nullptr) )
          {
            if ( BN_MONT_CTX_set((int)v26, (int **)a1, (int)v12) )
            {
              if ( a2 <= 0 )
              {
LABEL_xD64:
                v20 = 1;
              }
              else
              {
                v30 = a3;
                v31 = 0;
                while ( 1 )
                {
                  if ( !BN_priv_rand_range(v18, v28)
                    || !BN_add_word((int)v18, 2u)
                    || !BN_mod_exp_mont(v18, v18, v29, (int **)a1, v12, v19) )
                  {
LABEL_xD4A:
                    a3 = v30;
                    goto LABEL_xD4C;
                  }

                  if ( !BN_is_one((int)v18) && BN_cmp(v18, (int *)v14) )
                  {
                    break;
                  }

LABEL_xC9E:
                  if ( !BN_GENCB_call(a5, 1, v31) )
                  {
                    goto LABEL_xD4A;
                  }

                  if ( ++v31 == a2 )
                  {
                    a3 = v30;
                    goto LABEL_xD64;
                  }
                }

                v27 = v32;
                while ( --v27 )
                {
                  if ( !BN_mod_mul(v18, (int **)v18, (int **)v18, a1, v12) )
                  {
                    goto LABEL_xD4A;
                  }

                  if ( BN_is_one((int)v18) )
                  {
                    break;
                  }

                  if ( !BN_cmp(v18, (int *)v14) )
                  {
                    goto LABEL_xC9E;
                  }
                }

                a3 = v30;
                v20 = 0;
              }
            }
            else
            {
LABEL_xD4C:
              v20 = -1;
            }
          }
          else
          {
LABEL_xB90:
            v19 = nullptr;
            v20 = -1;
          }

          BN_CTX_end(v12);
          if ( !a3 )
          {
            BN_CTX_free((void **)v12);
          }

          goto LABEL_xBA4;
        }
      }

      v20 = -1;
      v19 = nullptr;

LABEL_xBA4:
      is_word = v20;
      BN_MONT_CTX_free(v19);
      return is_word;
    }
  }

  return 1;
}
