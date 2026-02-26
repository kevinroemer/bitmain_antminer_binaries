int __fastcall BN_generate_prime_ex(int **a1, int a2, int a3, int *a4, int *a5, _DWORD *a6)
{
  int v6; // r10
  int *v9; // r0
  int *v10; // r4
  int *v11; // r7
  int v12; // r8
  int *v13; // r11
  int *v14; // r9
  int *v15; // r0
  int v16; // r5
  int v18; // r9
  int v19; // r3
  int v20; // r0
  _DWORD *v21; // r9
  int v22; // r9
  unsigned int v23; // r1
  int v24; // r11
  unsigned int v25; // r4
  int v26; // r11
  int is_prime_fasttest; // r0
  void (__fastcall *v28)(int, int, _DWORD); // r3
  void (__fastcall *v29)(_DWORD, int, _DWORD); // r3
  int v30; // r8
  int v31; // r3
  int v32; // r0
  int v35; // [sp+10h] [bp-14h]
  int *v36; // [sp+14h] [bp-10h]
  int v37; // [sp+18h] [bp-Ch]
  int *v38; // [sp+1Ch] [bp-8h]

  if ( a2 > 1299 )
  {
    v6 = 2;
  }

  if ( a2 <= 1299 )
  {
    if ( a2 <= 849 )
    {
      if ( a2 <= 649 )
      {
        if ( a2 <= 549 )
        {
          if ( a2 < 450 )
          {
            if ( a2 < 400 )
            {
              if ( a2 < 350 )
              {
                if ( a2 < 300 )
                {
                  if ( a2 <= 249 )
                  {
                    if ( a2 <= 199 )
                    {
                      if ( a2 > 149 )
                      {
                        v6 = 18;
                      }
                      else
                      {
                        v6 = 27;
                      }
                    }
                    else
                    {
                      v6 = 15;
                    }
                  }
                  else
                  {
                    v6 = 12;
                  }
                }
                else
                {
                  v6 = 9;
                }
              }
              else
              {
                v6 = 8;
              }
            }
            else
            {
              v6 = 7;
            }
          }
          else
          {
            v6 = 6;
          }
        }
        else
        {
          v6 = 5;
        }
      }
      else
      {
        v6 = 4;
      }
    }
    else
    {
      v6 = 3;
    }
  }

  v9 = BN_CTX_new();
  v10 = v9;
  if ( !v9 )
  {
    return 0;
  }

  BN_CTX_start((int)v9);
  v11 = BN_CTX_get(v10);
  if ( v11 )
  {
    v12 = 0;
    v37 = a2 - 1;
    v35 = a2;
    while ( 1 )
    {
      if ( a4 )
      {
        if ( a3 )
        {
          BN_CTX_start((int)v10);
          v13 = BN_CTX_get(v10);
          v14 = BN_CTX_get(v10);
          v15 = BN_CTX_get(v10);
          v36 = v15;
          if ( !v15
            || !BN_rshift1(v15, a4)
            || !BN_rand((int)v14, v37, 0, 1)
            || !BN_div(0, (int)v13, v14, v36, v10)
            || !BN_sub((unsigned int **)v14, (int)v14, (int)v13) )
          {
            goto LABEL_x373E;
          }

          if ( a5 )
          {
            if ( !BN_rshift1(v13, a5) || !BN_add((unsigned int **)v14, v14, v13) )
            {
              goto LABEL_x373E;
            }
          }

          else if ( !BN_add_word(v14, 1) )
          {
            goto LABEL_x373E;
          }

          if ( !BN_lshift1(a1, (int **)v14) || !BN_add_word((int *)a1, 1) )
          {
            goto LABEL_x373E;
          }

          v24 = 1;
          v38 = v10;
          do
          {
            while ( 1 )
            {
              v25 = primes[v24];
              if ( BN_mod_word((int *)a1, v25) )
              {
                if ( BN_mod_word(v14, v25) )
                {
                  break;
                }
              }

              v24 = 1;
              if ( !BN_add((unsigned int **)a1, (int *)a1, a4) || !BN_add((unsigned int **)v14, v14, v36) )
              {
                v10 = v38;
                goto LABEL_x373E;
              }
            }

            ++v24;
          }
          while ( v24 <= 2047 );

          v10 = v38;
          BN_CTX_end(v38);
        }
        else
        {
          BN_CTX_start((int)v10);
          v21 = BN_CTX_get(v10);
          if ( !v21
            || !BN_rand((int)a1, v35, 0, 1)
            || !BN_div(0, (int)v21, (int *)a1, a4, v10)
            || !BN_sub((unsigned int **)a1, (int)a1, (int)v21) )
          {
LABEL_x373E:
            v16 = 0;
            BN_CTX_end(v10);
            goto LABEL_x3746;
          }

          if ( a5 )
          {
            if ( !BN_add((unsigned int **)a1, (int *)a1, a5) )
            {
              goto LABEL_x373E;
            }
          }

          else if ( !BN_add_word((int *)a1, 1) )
          {
            goto LABEL_x373E;
          }

          v22 = 1;
          do
          {
            while ( 1 )
            {
              v23 = primes[v22++];
              if ( (unsigned int)BN_mod_word((int *)a1, v23) > 1 )
              {
                break;
              }

              v22 = 1;
              if ( !BN_add((unsigned int **)a1, (int *)a1, a4) )
              {
                goto LABEL_x373E;
              }
            }
          }
          while ( v22 <= 2047 );

          BN_CTX_end(v10);
        }
      }

      else if ( !probable_prime((int *)a1, v35) )
      {
        goto LABEL_x37BC;
      }

      v26 = v12 + 1;
      if ( a6 )
      {
        if ( *a6 == 1 )
        {
          v29 = (void (__fastcall *)(_DWORD, int, _DWORD))a6[2];
          if ( v29 )
          {
            v29(0, v12, a6[1]);
          }
        }

        else if ( *a6 != 2 || !((int (__fastcall *)(_DWORD, int, _DWORD *))a6[2])(0, v12, a6) )
        {
          goto LABEL_x37BC;
        }
      }

      if ( a3 )
      {
        break;
      }

      is_prime_fasttest = BN_is_prime_fasttest_ex_constprop_2((int *)a1, v6, v10, a6);
      if ( is_prime_fasttest == -1 )
      {
        goto LABEL_x37BC;
      }

      if ( is_prime_fasttest )
      {
LABEL_x39FA:
        v16 = 1;
        goto LABEL_x3746;
      }

LABEL_x39E0:
      v12 = v26;
    }

    if ( BN_rshift1(v11, (int *)a1) )
    {
      if ( a6 )
      {
        v18 = 0;
        while ( 1 )
        {
LABEL_x3780:
          ++v18;
          v19 = BN_is_prime_fasttest_ex_constprop_1((int *)a1, v10, a6);
          if ( v19 == -1 )
          {
            goto LABEL_x37BC;
          }

          if ( !v19 )
          {
            goto LABEL_x39E0;
          }

          v20 = BN_is_prime_fasttest_ex_constprop_1(v11, v10, a6);
          if ( v20 == -1 )
          {
            goto LABEL_x37BC;
          }

          if ( !v20 )
          {
            goto LABEL_x39E0;
          }

          if ( *a6 != 1 )
          {
            break;
          }

          v28 = (void (__fastcall *)(int, int, _DWORD))a6[2];
          if ( !v28 )
          {
            goto LABEL_x377A;
          }

          v28(2, v12, a6[1]);
          if ( v6 <= v18 )
          {
            goto LABEL_x39FA;
          }
        }

        if ( *a6 != 2 || !((int (__fastcall *)(int, int, _DWORD *))a6[2])(2, v12, a6) )
        {
          goto LABEL_x37BC;
        }

LABEL_x377A:
        if ( v6 <= v18 )
        {
          goto LABEL_x39FA;
        }

        goto LABEL_x3780;
      }

      v30 = 0;
      while ( 1 )
      {
        ++v30;
        v31 = BN_is_prime_fasttest_ex_constprop_1((int *)a1, v10, nullptr);
        if ( v31 == -1 )
        {
          break;
        }

        if ( !v31 )
        {
          goto LABEL_x39E0;
        }

        v32 = BN_is_prime_fasttest_ex_constprop_1(v11, v10, nullptr);
        if ( v32 == -1 )
        {
          break;
        }

        if ( !v32 )
        {
          goto LABEL_x39E0;
        }

        if ( v6 <= v30 )
        {
          goto LABEL_x39FA;
        }
      }
    }
  }

LABEL_x37BC:
  v16 = 0;

LABEL_x3746:
  BN_CTX_end(v10);
  BN_CTX_free((void **)v10);
  return v16;
}
