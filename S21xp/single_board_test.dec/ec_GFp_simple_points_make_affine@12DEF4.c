int __fastcall ec_GFp_simple_points_make_affine(int a1, int a2, int a3, int a4)
{
  int v5; // r6
  int v7; // r0
  int ***v8; // r8
  int v9; // r9
  int v10; // r5
  int v11; // r0
  int v12; // r9
  int **v13; // r0
  int ***v14; // r7
  int v15; // r5
  int **v16; // t1
  int result; // r0
  int (__fastcall *v18)(int, int **, int); // r3
  int *v19; // r9
  int i; // r5
  int (__fastcall *v21)(int, int, int, int); // r5
  int v22; // r11
  int ***v23; // r9
  int v24; // r5
  int v25; // r10
  int v26; // r11
  int v27; // r5
  int v28; // t1
  int (__fastcall *v29)(int, _DWORD, int); // r3
  int v31; // [sp+10h] [bp-14h]
  int v32; // [sp+14h] [bp-10h]
  int v33; // [sp+18h] [bp-Ch]
  int v34; // [sp+1Ch] [bp-8h]

  if ( !a2 )
  {
    return 1;
  }

  v5 = a4;
  if ( a4 )
  {
    v31 = 0;
  }
  else
  {
    result = BN_CTX_new(a1);
    v5 = result;
    if ( !result )
    {
      return result;
    }

    v31 = result;
  }

  BN_CTX_start(v5);
  v32 = BN_CTX_get(v5);
  v33 = BN_CTX_get(v5);
  if ( v33 && (v34 = a2, v7 = CRYPTO_malloc(4 * a2, "crypto/ec/ecp_smpl.c", 1224), (v8 = (int ***)v7) != nullptr) )
  {
    v9 = v7 - 4;
    v10 = 0;
    do
    {
      v11 = BN_new();
      ++v10;
      *(_DWORD *)(v9 + 4) = v11;
      v9 += 4;
      if ( !v11 )
      {
        goto LABEL_xDF58;
      }
    }
    while ( a2 != v10 );

    if ( BN_is_zero(*(_DWORD *)(*(_DWORD *)a3 + 16)) )
    {
      v18 = *(int (__fastcall **)(int, int **, int))(*(_DWORD *)a1 + 160);
      if ( v18 )
      {
        if ( !v18(a1, *v8, v5) )
        {
          goto LABEL_xDF58;
        }
      }

      else if ( !BN_set_word(*v8, 1) )
      {
        goto LABEL_xDF58;
      }
    }

    else if ( !BN_copy((int)*v8, *(_DWORD *)(*(_DWORD *)a3 + 16)) )
    {
      goto LABEL_xDF58;
    }

    if ( a2 != 1 )
    {
      v19 = (int *)v8;
      for ( i = a3 + 4; i != a3 + v34 * 4; i += 4 )
      {
        if ( BN_is_zero(*(_DWORD *)(*(_DWORD *)i + 16)) )
        {
          if ( !BN_copy(v19[1], *v19) )
          {
            goto LABEL_xDF58;
          }
        }

        else if ( !(*(int (__fastcall **)(int, int, int, _DWORD, int))(*(_DWORD *)a1 + 136))(
                     a1,
                     v19[1],
                     *v19,
                     *(_DWORD *)(*(_DWORD *)i + 16),
                     v5) )
        {
          goto LABEL_xDF58;
        }

        ++v19;
      }
    }

    v12 = (*(int (__fastcall **)(int, int, int **, int))(*(_DWORD *)a1 + 148))(a1, v32, v8[v34 - 1], v5);
    if ( v12 )
    {
      v21 = *(int (__fastcall **)(int, int, int, int))(*(_DWORD *)a1 + 152);
      if ( v21
        && (!v21(a1, v32, v32, v5)
         || !(*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)a1 + 152))(a1, v32, v32, v5)) )
      {
        goto LABEL_xDF58;
      }

      v22 = a2 - 1;
      if ( a2 != 1 )
      {
        v23 = &v8[a2 - 2];
        v24 = a3 + 4 * a2;
        while ( BN_is_zero(*(_DWORD *)(*(_DWORD *)(v24 - 4) + 16))
             || (*(int (__fastcall **)(int, int, int **, int, int))(*(_DWORD *)a1 + 136))(a1, v33, *v23, v32, v5)
             && (*(int (__fastcall **)(int, int, int, _DWORD, int))(*(_DWORD *)a1 + 136))(
                  a1,
                  v32,
                  v32,
                  *(_DWORD *)(*(_DWORD *)(v24 - 4) + 16),
                  v5)
             && BN_copy(*(_DWORD *)(*(_DWORD *)(v24 - 4) + 16), v33) )
        {
          --v22;
          v24 -= 4;
          --v23;
          if ( !v22 )
          {
            goto LABEL_xE160;
          }
        }

        goto LABEL_xDF58;
      }

LABEL_xE160:
      if ( !BN_is_zero(*(_DWORD *)(*(_DWORD *)a3 + 16)) && !BN_copy(*(_DWORD *)(*(_DWORD *)a3 + 16), v32) )
      {
LABEL_xDF58:
        v12 = 0;
        goto LABEL_xDF5C;
      }

      v25 = 0;
      v26 = a3 - 4;
      do
      {
        v28 = *(_DWORD *)(v26 + 4);
        v26 += 4;
        v27 = v28;
        if ( !BN_is_zero(*(_DWORD *)(v28 + 16)) )
        {
          if ( !(*(int (__fastcall **)(int, int, _DWORD, int))(*(_DWORD *)a1 + 140))(a1, v32, *(_DWORD *)(v27 + 16), v5)
            || !(*(int (__fastcall **)(int, _DWORD, _DWORD, int, int))(*(_DWORD *)a1 + 136))(
                  a1,
                  *(_DWORD *)(v27 + 8),
                  *(_DWORD *)(v27 + 8),
                  v32,
                  v5)
            || !(*(int (__fastcall **)(int, int, int, _DWORD, int))(*(_DWORD *)a1 + 136))(
                  a1,
                  v32,
                  v32,
                  *(_DWORD *)(v27 + 16),
                  v5)
            || !(*(int (__fastcall **)(int, _DWORD, _DWORD, int, int))(*(_DWORD *)a1 + 136))(
                  a1,
                  *(_DWORD *)(v27 + 12),
                  *(_DWORD *)(v27 + 12),
                  v32,
                  v5) )
          {
            goto LABEL_xDF58;
          }

          v29 = *(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)a1 + 160);
          if ( v29 )
          {
            if ( !v29(a1, *(_DWORD *)(v27 + 16), v5) )
            {
              goto LABEL_xDF58;
            }
          }

          else if ( !BN_set_word(*(int ***)(v27 + 16), 1) )
          {
            goto LABEL_xDF58;
          }

          *(_DWORD *)(v27 + 20) = 1;
        }

        ++v25;
      }
      while ( a2 != v25 );

      v12 = 1;
    }
    else
    {
      ERR_put_error(16, 137, 3, "crypto/ec/ecp_smpl.c", 1269);
    }

LABEL_xDF5C:
    BN_CTX_end(v5);
    BN_CTX_free(v31);
    v13 = *v8;
    if ( *v8 )
    {
      v14 = v8;
      v15 = 0;
      do
      {
        ++v15;
        BN_clear_free((int *)v13);
        if ( a2 == v15 )
        {
          break;
        }

        v16 = v14[1];
        ++v14;
        v13 = v16;
      }
      while ( v16 );
    }

    CRYPTO_free(v8, "crypto/ec/ecp_smpl.c", 1354);
    return v12;
  }
  else
  {
    BN_CTX_end(v5);
    BN_CTX_free(v31);
    return 0;
  }
}
