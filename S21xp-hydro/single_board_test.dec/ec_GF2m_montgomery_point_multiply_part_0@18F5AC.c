int __fastcall ec_GF2m_montgomery_point_multiply_part_0(int *a1, _DWORD *a2, int *a3, int a4, int *a5)
{
  _DWORD *v8; // r10
  _DWORD *v9; // r0
  int v10; // r9
  int v11; // r1
  int v12; // r8
  void **v13; // r5
  int v14; // r4
  int v16; // r0
  int v17; // r1
  int v18; // r2
  unsigned int v19; // r3
  int v20; // lr
  int v21; // r4
  _DWORD *v22; // r8
  _DWORD *v23; // r8
  bool v24; // zf
  _DWORD *v25; // r0
  _DWORD *v26; // r11
  void **v27; // [sp+10h] [bp-34h]
  _DWORD *v29; // [sp+14h] [bp-30h]
  void **v30; // [sp+18h] [bp-2Ch]
  _DWORD *v31; // [sp+18h] [bp-2Ch]
  int v32; // [sp+1Ch] [bp-28h]
  int v33; // [sp+1Ch] [bp-28h]
  unsigned int v34; // [sp+20h] [bp-24h]
  int v35; // [sp+24h] [bp-20h]
  int v36; // [sp+2Ch] [bp-18h]
  int v37; // [sp+34h] [bp-10h]
  _DWORD *v38; // [sp+38h] [bp-Ch]

  BN_CTX_start((int)a5);
  v8 = BN_CTX_get(a5);
  v9 = BN_CTX_get(a5);
  v10 = (int)v9;
  if ( !v9 )
  {
    goto LABEL_xF60C;
  }

  v11 = a1[19];
  v12 = (int)(a2 + 6);
  v27 = (void **)(a2 + 1);
  if ( v11 > v8[2] )
  {
    bn_expand2((int)v8, v11);
    v11 = a1[19];
    if ( *(_DWORD *)(v10 + 8) >= v11 )
    {
LABEL_xF5EE:
      if ( a2[3] >= v11 )
      {
        goto LABEL_xF5F4;
      }

LABEL_xF63A:
      bn_expand2((int)v27, v11);
      v11 = a1[19];
      if ( a2[8] >= v11 )
      {
        goto LABEL_xF5FA;
      }

LABEL_xF648:
      bn_expand2((int)(a2 + 6), v11);
      goto LABEL_xF5FA;
    }
  }

  else if ( v9[2] >= v11 )
  {
    goto LABEL_xF5EE;
  }

  bn_expand2(v10, v11);
  v11 = a1[19];
  if ( a2[3] < v11 )
  {
    goto LABEL_xF63A;
  }

LABEL_xF5F4:
  if ( a2[8] < v11 )
  {
    goto LABEL_xF648;
  }

LABEL_xF5FA:
  v13 = (void **)(a4 + 4);
  if ( !BN_GF2m_mod_arr(v8, a4 + 4, a1 + 23)
    || !BN_set_word(v10, 1)
    || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, int *))(*a1 + 136))(a1, a2 + 6, v8, a5)
    || !(*(int (__fastcall **)(int *, void **, _DWORD *, int *))(*a1 + 136))(a1, v27, a2 + 6, a5)
    || !BN_GF2m_add(v27, v27, a1 + 34) )
  {
    goto LABEL_xF60C;
  }

  v16 = a3[1];
  v17 = *a3;
  v18 = *(_DWORD *)(*a3 + 4 * (v16 - 1));
  v36 = v16 - 1;
  if ( v18 < 0 )
  {
    v34 = 1073741824;
  }
  else
  {
    v19 = -2147483648;
    do
    {
      v19 >>= 1;
    }
    while ( (v18 & v19) == 0 );

    v34 = v19 >> 1;
    if ( !(v19 >> 1) )
    {
      v36 = v16 - 2;
      v34 = -2147483648;
    }
  }

  if ( v36 >= 0 )
  {
    v20 = 4 * v36;
    v37 = 4 * v36;
    v32 = (int)(a2 + 6);
    v38 = a2;

LABEL_xF6EC:
    v35 = *(_DWORD *)(v17 + v20);
    while ( 1 )
    {
      v21 = v34 & v35;
      BN_consttime_swap(v34 & v35, (int)v8, (int)v27, a1[19]);
      BN_consttime_swap(v34 & v35, v10, v32, a1[19]);
      BN_CTX_start((int)a5);
      v30 = (void **)BN_CTX_get(a5);
      v22 = BN_CTX_get(a5);
      if ( !v22 )
      {
        goto LABEL_xF748;
      }

      if ( !BN_copy(v30, v13) )
      {
        goto LABEL_xF748;
      }

      if ( !(*(int (__fastcall **)(int *, void **, void **, int, int *))(*a1 + 132))(a1, v27, v27, v10, a5) )
      {
        goto LABEL_xF748;
      }

      if ( !(*(int (__fastcall **)(int *, int, int, _DWORD *, int *))(*a1 + 132))(a1, v32, v32, v8, a5) )
      {
        goto LABEL_xF748;
      }

      if ( !(*(int (__fastcall **)(int *, _DWORD *, void **, int, int *))(*a1 + 132))(a1, v22, v27, v32, a5) )
      {
        goto LABEL_xF748;
      }

      if ( !BN_GF2m_add(v32, v32, v27) )
      {
        goto LABEL_xF748;
      }

      if ( !(*(int (__fastcall **)(int *, int, int, int *))(*a1 + 136))(a1, v32, v32, a5) )
      {
        goto LABEL_xF748;
      }

      if ( !(*(int (__fastcall **)(int *, void **, int, void **, int *))(*a1 + 132))(a1, v27, v32, v30, a5) )
      {
        goto LABEL_xF748;
      }

      if ( !BN_GF2m_add(v27, v27, v22) )
      {
        goto LABEL_xF748;
      }

      BN_CTX_end(a5);
      BN_CTX_start((int)a5);
      v23 = BN_CTX_get(a5);
      if ( !v23
        || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, int *))(*a1 + 136))(a1, v8, v8, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, int, int *))(*a1 + 136))(a1, v23, v10, a5)
        || !(*(int (__fastcall **)(int *, int, _DWORD *, _DWORD *, int *))(*a1 + 132))(a1, v10, v8, v23, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, int *))(*a1 + 136))(a1, v8, v8, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, int *))(*a1 + 136))(a1, v23, v23, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, int *, _DWORD *, int *))(*a1 + 132))(a1, v23, a1 + 34, v23, a5)
        || !BN_GF2m_add(v8, v8, v23) )
      {
        goto LABEL_xF748;
      }

      BN_CTX_end(a5);
      BN_consttime_swap(v21, (int)v8, (int)v27, a1[19]);
      BN_consttime_swap(v21, v10, v32, a1[19]);
      v34 >>= 1;
      if ( !v34 )
      {
        v24 = v36-- == 0;
        v37 -= 4;
        if ( !v24 )
        {
          v34 = -2147483648;
          v20 = v37;
          v17 = *a3;
          goto LABEL_xF6EC;
        }

        v12 = v32;
        a2 = v38;
        break;
      }
    }
  }

  v33 = a4 + 24;
  if ( *(_DWORD *)(v10 + 4) )
  {
    if ( a2[7] )
    {
      BN_CTX_start((int)a5);
      v31 = BN_CTX_get(a5);
      v29 = BN_CTX_get(a5);
      v25 = BN_CTX_get(a5);
      v26 = v25;
      if ( !v25
        || !BN_set_word((int)v25, 1)
        || !(*(int (__fastcall **)(int *, _DWORD *, int, int, int *))(*a1 + 132))(a1, v31, v10, v12, a5)
        || !(*(int (__fastcall **)(int *, int, int, void **, int *))(*a1 + 132))(a1, v10, v10, v13, a5)
        || !BN_GF2m_add(v10, v10, v8)
        || !(*(int (__fastcall **)(int *, int, int, void **, int *))(*a1 + 132))(a1, v12, v12, v13, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, int, _DWORD *, int *))(*a1 + 132))(a1, v8, v12, v8, a5)
        || !BN_GF2m_add(v12, v12, v27)
        || !(*(int (__fastcall **)(int *, int, int, int, int *))(*a1 + 132))(a1, v12, v12, v10, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, void **, int *))(*a1 + 136))(a1, v29, v13, a5)
        || !BN_GF2m_add(v29, v29, v33)
        || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, _DWORD *, int *))(*a1 + 132))(a1, v29, v29, v31, a5)
        || !BN_GF2m_add(v29, v29, v12)
        || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, void **, int *))(*a1 + 132))(a1, v31, v31, v13, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, _DWORD *, int *))(*a1 + 140))(a1, v31, v26, v31, a5)
        || !(*(int (__fastcall **)(int *, _DWORD *, _DWORD *, _DWORD *, int *))(*a1 + 132))(a1, v29, v31, v29, a5)
        || !(*(int (__fastcall **)(int *, void **, _DWORD *, _DWORD *, int *))(*a1 + 132))(a1, v27, v8, v31, a5)
        || !BN_GF2m_add(v12, v27, v13)
        || !(*(int (__fastcall **)(int *, int, int, _DWORD *, int *))(*a1 + 132))(a1, v12, v12, v29, a5)
        || !BN_GF2m_add(v12, v12, v33) )
      {
LABEL_xF748:
        v14 = 0;
        BN_CTX_end(a5);
        goto LABEL_xF60E;
      }

      BN_CTX_end(a5);
    }

    else if ( !BN_copy(v27, v13) || !BN_GF2m_add(v12, v13, v33) )
    {
      goto LABEL_xF60C;
    }

    if ( BN_set_word((int)(a2 + 11), 1) )
    {
      a2[16] = 1;

LABEL_xF91C:
      BN_set_negative((int)v27, 0);
      v14 = 1;
      BN_set_negative(v12, 0);
      goto LABEL_xF60E;
    }
  }
  else
  {
    BN_set_word((int)v27, 0);
    BN_set_word(v12, 0);
    if ( EC_POINT_set_to_infinity((int)a1, a2) )
    {
      goto LABEL_xF91C;
    }
  }

LABEL_xF60C:
  v14 = 0;

LABEL_xF60E:
  BN_CTX_end(a5);
  return v14;
}
