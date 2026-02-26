int __fastcall BN_is_prime_fasttest_ex_constprop_1(int *a1, int *a2, _DWORD *a3)
{
  int *v6; // r0
  int v7; // r0
  int v8; // r3
  int *v9; // r6
  void **v10; // r0
  void **v11; // r8
  void **v12; // r1
  int *v13; // r8
  int *v14; // r10
  int i; // r11
  int v16; // r0
  int v17; // r9
  int v18; // r0
  int v19; // r4
  void (__fastcall *v21)(int, _DWORD, _DWORD); // r3
  int **v22; // [sp+14h] [bp-8h]

  v6 = (int *)BN_value_one();
  if ( BN_cmp(a1, v6) <= 0 )
  {
    return 0;
  }

  v7 = a1[1];
  if ( v7 <= 0 )
  {
    return 0;
  }

  v8 = *(_DWORD *)*a1;
  if ( (v8 & 1) != 0 )
  {
    v9 = a2;
    if ( !a2 )
    {
      v9 = BN_CTX_new();
      if ( !v9 )
      {
        return -1;
      }
    }

    BN_CTX_start((int)v9);
    if ( a1[3] )
    {
      v10 = (void **)BN_CTX_get(v9);
      v11 = v10;
      if ( !v10 )
      {
        goto LABEL_xAF0;
      }

      v12 = (void **)a1;
      a1 = (int *)v10;
      BN_copy(v10, v12);
      v11[3] = nullptr;
    }

    v13 = BN_CTX_get(v9);
    v22 = (int **)BN_CTX_get(v9);
    v14 = BN_CTX_get(v9);
    if ( v14 && BN_copy((void **)v13, (void **)a1) && BN_sub_word((int)v13, 1) )
    {
      if ( !v13[1] )
      {
        v17 = 0;
        v19 = 0;
        goto LABEL_xAF8;
      }

      for ( i = 1; !BN_is_bit_set(v13, i); ++i )
      {
        ;
      }

      if ( BN_rshift(v22, (int **)v13, i) )
      {
        v16 = BN_MONT_CTX_new();
        v17 = v16;
        if ( v16 )
        {
          if ( !BN_MONT_CTX_set(v16, a1, v9) || !BN_pseudo_rand_range(v14, v13) || !BN_add_word(v14, 1) )
          {
            goto LABEL_xADC;
          }

          v18 = witness(v14, a1, v13, v22, i, v9, v17);
          if ( v18 == -1 )
          {
            v19 = -1;
            goto LABEL_xAF8;
          }

          if ( v18 )
          {
            v19 = 0;
            goto LABEL_xAF8;
          }

          if ( a3 )
          {
            if ( *a3 == 1 )
            {
              v21 = (void (__fastcall *)(int, _DWORD, _DWORD))a3[2];
              if ( v21 )
              {
                v21(1, 0, a3[1]);
              }
            }

            else if ( *a3 != 2 || !((int (__fastcall *)(int, _DWORD, _DWORD *))a3[2])(1, 0, a3) )
            {
LABEL_xADC:
              v19 = -1;

LABEL_xAF8:
              BN_CTX_end(v9);
              if ( !a2 )
              {
                BN_CTX_free((void **)v9);
              }

              if ( v17 )
              {
                BN_MONT_CTX_free(v17);
              }

              return v19;
            }
          }

          v19 = 1;
          goto LABEL_xAF8;
        }
      }
    }

LABEL_xAF0:
    v17 = 0;
    v19 = -1;
    goto LABEL_xAF8;
  }

  if ( v7 == 1 && v8 == 2 )
  {
    return a1[3] == 0;
  }
  else
  {
    return *(_DWORD *)*a1 & 1;
  }
}
