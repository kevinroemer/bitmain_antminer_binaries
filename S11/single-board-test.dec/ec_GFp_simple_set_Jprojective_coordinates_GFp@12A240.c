int __fastcall ec_GFp_simple_set_Jprojective_coordinates_GFp(int *a1, int a2, int *a3, int *a4, int *a5, int a6)
{
  int v6; // r4
  void **v10; // r6
  int (__fastcall *v11)(int *, int, int, int); // r12
  int (__fastcall *v13)(int *, int, int, int); // r12
  int (__fastcall *v14)(int *, int, int, int); // r12
  int v15; // r9
  void **v16; // r0
  int (__fastcall *v17)(int *, int, int); // r3
  int *v18; // [sp+4h] [bp-8h]

  v6 = a6;
  v10 = nullptr;
  if ( a6 )
  {
    goto LABEL_35;
  }

  v18 = a3;
  v16 = (void **)BN_CTX_new();
  a3 = v18;
  v10 = v16;
  v6 = (int)v16;
  if ( v16 )
  {
LABEL_35:
    if ( a3 )
    {
      if ( !BN_nnmod(a2 + 4, a3, a1 + 18, (int *)v6) )
      {
        goto LABEL_x282;
      }

      v11 = *(int (__fastcall **)(int *, int, int, int))(*a1 + 144);
      if ( v11 )
      {
        if ( !v11(a1, a2 + 4, a2 + 4, v6) )
        {
          goto LABEL_x282;
        }
      }
    }

    if ( a4 )
    {
      if ( !BN_nnmod(a2 + 24, a4, a1 + 18, (int *)v6) )
      {
        goto LABEL_x282;
      }

      v13 = *(int (__fastcall **)(int *, int, int, int))(*a1 + 144);
      if ( v13 )
      {
        if ( !v13(a1, a2 + 24, a2 + 24, v6) )
        {
          goto LABEL_x282;
        }
      }
    }

    if ( !a5 )
    {
      v6 = 1;
      goto LABEL_x284;
    }

    if ( !BN_nnmod(a2 + 44, a5, a1 + 18, (int *)v6) )
    {
      goto LABEL_x282;
    }

    if ( *(_DWORD *)(a2 + 48) == 1 && **(_DWORD **)(a2 + 44) == 1 && !*(_DWORD *)(a2 + 56) )
    {
      v14 = *(int (__fastcall **)(int *, int, int, int))(*a1 + 144);
      if ( !v14 )
      {
LABEL_x33E:
        v15 = 1;

LABEL_x342:
        v6 = 1;
        *(_DWORD *)(a2 + 64) = v15;

LABEL_x284:
        if ( v10 )
        {
          BN_CTX_free(v10);
        }

        return v6;
      }

      v17 = *(int (__fastcall **)(int *, int, int))(*a1 + 152);
      if ( v17 )
      {
        if ( v17(a1, a2 + 44, v6) )
        {
          goto LABEL_x33E;
        }

LABEL_x282:
        v6 = 0;
        goto LABEL_x284;
      }

      v15 = **(_DWORD **)(a2 + 44);
    }
    else
    {
      v14 = *(int (__fastcall **)(int *, int, int, int))(*a1 + 144);
      if ( !v14 )
      {
        v15 = 0;
        goto LABEL_x342;
      }

      v15 = 0;
    }

    if ( v14(a1, a2 + 44, a2 + 44, v6) )
    {
      goto LABEL_x342;
    }

    goto LABEL_x282;
  }

  return v6;
}
