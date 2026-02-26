int __fastcall ec_GFp_simple_cmp(int a1, _DWORD *a2, int *a3, int *a4)
{
  int (__fastcall *v7)(int, int *, int *, int *); // r9
  void **v8; // r8
  int *v9; // r11
  _DWORD *v10; // r7
  int *v11; // r10
  int *v12; // r9
  _DWORD *v13; // r7
  int v14; // r5
  int *v16; // r0
  int *v18; // [sp+10h] [bp-14h]
  int (__fastcall *v19)(int, int *, int *, int *, int *); // [sp+14h] [bp-10h]
  int *v20; // [sp+18h] [bp-Ch]
  int *v21; // [sp+1Ch] [bp-8h]

  if ( EC_POINT_is_at_infinity(a1, a2) )
  {
    return EC_POINT_is_at_infinity(a1, a3) == 0;
  }

  if ( EC_POINT_is_at_infinity(a1, a3) )
  {
    return 1;
  }

  if ( a2[16] && a3[16] )
  {
    if ( !BN_cmp(a2 + 1, a3 + 1) )
    {
      return BN_cmp(a2 + 6, a3 + 6) != 0;
    }

    return 1;
  }

  v7 = *(int (__fastcall **)(int, int *, int *, int *))(*(_DWORD *)a1 + 136);
  v19 = *(int (__fastcall **)(int, int *, int *, int *, int *))(*(_DWORD *)a1 + 132);
  if ( a4 )
  {
    v8 = nullptr;
  }
  else
  {
    v16 = BN_CTX_new();
    a4 = v16;
    if ( !v16 )
    {
      return -1;
    }

    v8 = (void **)v16;
  }

  BN_CTX_start((int)a4);
  v20 = BN_CTX_get(a4);
  v21 = BN_CTX_get(a4);
  v18 = BN_CTX_get(a4);
  v9 = BN_CTX_get(a4);
  if ( !v9 )
  {
    goto LABEL_xDB6;
  }

  if ( a3[16] )
  {
    v10 = a2;
    v11 = a2 + 1;
  }
  else
  {
    if ( !v7(a1, v9, a3 + 11, a4) || !v19(a1, v20, a2 + 1, v9, a4) )
    {
      goto LABEL_xDB6;
    }

    v11 = v20;
    v10 = a2;
  }

  if ( v10[16] )
  {
    v12 = a3 + 1;
  }
  else
  {
    if ( !v7(a1, v18, v10 + 11, a4) || !v19(a1, v21, a3 + 1, v18, a4) )
    {
      goto LABEL_xDB6;
    }

    v12 = v21;
  }

  if ( !BN_cmp(v11, v12) )
  {
    if ( a3[16] )
    {
      v13 = a2;
      v11 = a2 + 6;

LABEL_xD5E:
      if ( v13[16] )
      {
        v12 = a3 + 6;

LABEL_xD68:
        v14 = BN_cmp(v11, v12) != 0;
        goto LABEL_xDBA;
      }

      if ( v19(a1, v18, v18, v13 + 11, a4) && v19(a1, v21, a3 + 6, v18, a4) )
      {
        goto LABEL_xD68;
      }

      goto LABEL_xDB6;
    }

    if ( v19(a1, v9, v9, a3 + 11, a4) && v19(a1, v20, a2 + 6, v9, a4) )
    {
      v13 = a2;
      goto LABEL_xD5E;
    }

LABEL_xDB6:
    v14 = -1;
    goto LABEL_xDBA;
  }

  v14 = 1;

LABEL_xDBA:
  BN_CTX_end(a4);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v14;
}
