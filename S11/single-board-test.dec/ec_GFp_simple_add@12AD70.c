int __fastcall ec_GFp_simple_add(int *a1, int a2, int a3, int a4, int *a5)
{
  int *v8; // r4
  void **v9; // r9
  void **v10; // r11
  void **v11; // r10
  int *v12; // r7
  int v13; // r5
  int *v15; // r0
  int v17; // [sp+Ch] [bp-28h]
  void **v18; // [sp+10h] [bp-24h]
  int (__fastcall *v19)(int *, void **, int, int *); // [sp+14h] [bp-20h]
  void **v20; // [sp+1Ch] [bp-18h]
  void **v21; // [sp+20h] [bp-14h]
  int (__fastcall *v22)(int *, void **, int, void **, int *); // [sp+24h] [bp-10h]
  void **v23; // [sp+28h] [bp-Ch]
  void **v24; // [sp+2Ch] [bp-8h]

  v8 = a5;
  if ( a3 == a4 )
  {
    return EC_POINT_dbl(a1, (_DWORD *)a2, (_DWORD *)a3);
  }

  if ( EC_POINT_is_at_infinity((int)a1, (_DWORD *)a3) )
  {
    return EC_POINT_copy((_DWORD *)a2, (_DWORD *)a4);
  }

  if ( !EC_POINT_is_at_infinity((int)a1, (_DWORD *)a4) )
  {
    v22 = *(int (__fastcall **)(int *, void **, int, void **, int *))(*a1 + 132);
    v19 = *(int (__fastcall **)(int *, void **, int, int *))(*a1 + 136);
    if ( a5 )
    {
      v9 = nullptr;
    }
    else
    {
      v15 = BN_CTX_new();
      v8 = v15;
      if ( !v15 )
      {
        return 0;
      }

      v9 = (void **)v15;
    }

    BN_CTX_start((int)v8);
    v10 = (void **)BN_CTX_get(v8);
    v18 = (void **)BN_CTX_get(v8);
    v20 = (void **)BN_CTX_get(v8);
    v21 = (void **)BN_CTX_get(v8);
    v23 = (void **)BN_CTX_get(v8);
    v24 = (void **)BN_CTX_get(v8);
    v11 = (void **)BN_CTX_get(v8);
    if ( !v11 )
    {
      goto LABEL_xAEC2;
    }

    if ( *(_DWORD *)(a4 + 64) )
    {
      if ( !BN_copy(v18, (void **)(a3 + 4)) || !BN_copy(v20, (void **)(a3 + 24)) )
      {
        goto LABEL_xAEC2;
      }
    }

    else if ( !v19(a1, v10, a4 + 44, v8)
           || !v22(a1, v18, a3 + 4, v10, v8)
           || !v22(a1, v10, (int)v10, (void **)(a4 + 44), v8)
           || !v22(a1, v20, a3 + 24, v10, v8) )
    {
      goto LABEL_xAEC2;
    }

    if ( *(_DWORD *)(a3 + 64) )
    {
      if ( !BN_copy(v21, (void **)(a4 + 4)) || !BN_copy(v23, (void **)(a4 + 24)) )
      {
        goto LABEL_xAEC2;
      }
    }

    else if ( !v19(a1, v10, a3 + 44, v8)
           || !v22(a1, v21, a4 + 4, v10, v8)
           || !v22(a1, v10, (int)v10, (void **)(a3 + 44), v8)
           || !v22(a1, v23, a4 + 24, v10, v8) )
    {
      goto LABEL_xAEC2;
    }

    v12 = a1 + 18;
    if ( BN_mod_sub_quick((int)v24, (int)v18, (int)v21, a1 + 18) && BN_mod_sub_quick((int)v11, (int)v20, (int)v23, v12) )
    {
      if ( !v24[1] )
      {
        if ( !v11[1] )
        {
          BN_CTX_end(v8);
          v13 = EC_POINT_dbl(a1, (_DWORD *)a2, (_DWORD *)a3);
          goto LABEL_xAE88;
        }

        v17 = (int)v24[1];
        v13 = 1;
        BN_set_word(a2 + 44, v17);
        *(_DWORD *)(a2 + 64) = v17;

LABEL_xAEC4:
        BN_CTX_end(v8);

LABEL_xAE88:
        if ( v9 )
        {
          BN_CTX_free(v9);
        }

        return v13;
      }

      if ( BN_mod_add_quick((unsigned int **)v18, (int)v18, (int)v21, v12)
        && BN_mod_add_quick((unsigned int **)v20, (int)v20, (int)v23, v12) )
      {
        if ( *(_DWORD *)(a3 + 64) )
        {
          if ( *(_DWORD *)(a4 + 64) )
          {
            if ( BN_copy((void **)(a2 + 44), v24) )
            {
              goto LABEL_xAFE2;
            }

            goto LABEL_xAEC2;
          }

          if ( !BN_copy(v10, (void **)(a4 + 44)) )
          {
            goto LABEL_xAEC2;
          }
        }

        else if ( *(_DWORD *)(a4 + 64) )
        {
          if ( !BN_copy(v10, (void **)(a3 + 44)) )
          {
            goto LABEL_xAEC2;
          }
        }

        else if ( !v22(a1, v10, a3 + 44, (void **)(a4 + 44), v8) )
        {
          goto LABEL_xAEC2;
        }

        if ( v22(a1, (void **)(a2 + 44), (int)v10, v24, v8) )
        {
LABEL_xAFE2:
          *(_DWORD *)(a2 + 64) = 0;
          if ( v19(a1, v10, (int)v11, v8)
            && v19(a1, v23, (int)v24, v8)
            && v22(a1, v21, (int)v18, v23, v8)
            && BN_mod_sub_quick(a2 + 4, (int)v10, (int)v21, v12)
            && BN_mod_lshift1_quick((int **)v10, (int **)(a2 + 4), v12)
            && BN_mod_sub_quick((int)v10, (int)v21, (int)v10, v12)
            && v22(a1, v10, (int)v10, v11, v8)
            && v22(a1, v24, (int)v23, v24, v8)
            && v22(a1, v18, (int)v20, v24, v8)
            && BN_mod_sub_quick((int)v10, (int)v10, (int)v18, v12)
            && ((int)v10[1] <= 0 || (*(_DWORD *)*v10 & 1) == 0 || BN_add((unsigned int **)v10, (int *)v10, v12)) )
          {
            v13 = BN_rshift1((int *)(a2 + 24), (int *)v10) != 0;
            goto LABEL_xAEC4;
          }
        }
      }
    }

LABEL_xAEC2:
    v13 = 0;
    goto LABEL_xAEC4;
  }

  return EC_POINT_copy((_DWORD *)a2, (_DWORD *)a3);
}
