int __fastcall ec_GFp_simple_ladder_post(_DWORD *a1, _DWORD *a2, int a3, _DWORD *a4, int a5)
{
  int v9; // r10
  int v10; // r9
  int v11; // r5
  int result; // r0
  int v13; // r3
  int (__fastcall *v14)(_DWORD *, int, int, int); // r7
  int v15; // r3
  int (__fastcall *v16)(_DWORD *, int, int, int); // r7
  int (__fastcall *v17)(_DWORD *, _DWORD, int); // r3
  int v18; // [sp+Ch] [bp-18h]
  int v19; // [sp+10h] [bp-14h]
  int v20; // [sp+14h] [bp-10h]
  int v21; // [sp+18h] [bp-Ch]
  int v22; // [sp+1Ch] [bp-8h]

  if ( BN_is_zero(a2[4]) )
  {
    return EC_POINT_set_to_infinity((int)a1, a2);
  }

  if ( !BN_is_zero(*(_DWORD *)(a3 + 16)) )
  {
    BN_CTX_start(a5);
    v19 = BN_CTX_get(a5);
    v18 = BN_CTX_get(a5);
    v22 = BN_CTX_get(a5);
    v21 = BN_CTX_get(a5);
    v9 = BN_CTX_get(a5);
    v20 = BN_CTX_get(a5);
    v10 = BN_CTX_get(a5);
    if ( !v10
      || !BN_mod_lshift1_quick(v9, a4[3], a1[10])
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, int, int))(*a1 + 136))(a1, v10, a2[2], v9, a5)
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, int, int))(*a1 + 136))(a1, v10, *(_DWORD *)(a3 + 16), v10, a5)
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, int, int))(*a1 + 136))(a1, v20, a2[4], v10, a5)
      || !BN_mod_lshift1_quick(v18, a1[18], a1[10])
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD))(*a1 + 136))(a1, v18, *(_DWORD *)(a3 + 16))
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, int))(*a1 + 140))(a1, v21, a2[4], a5)
      || !(*(int (__fastcall **)(_DWORD *, int, int, int, int))(*a1 + 136))(a1, v22, v21, v18, a5)
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, _DWORD, int))(*a1 + 136))(a1, v10, a2[4], a1[17], a5)
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, _DWORD, int))(*a1 + 136))(a1, v18, a4[2], a2[2], a5)
      || !BN_mod_add_quick(v18, v18, v10, a1[10])
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD))(*a1 + 136))(a1, v18, *(_DWORD *)(a3 + 16))
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, _DWORD, int))(*a1 + 136))(a1, v19, a4[2], a2[4], a5)
      || !BN_mod_add_quick(v10, a2[2], v19, a1[10])
      || !(*(int (__fastcall **)(_DWORD *, int, int, int, int))(*a1 + 136))(a1, v10, v10, v18, a5)
      || !BN_mod_add_quick(v10, v10, v22, a1[10])
      || !BN_mod_sub_quick(v19, v19, a2[2], a1[10])
      || !(*(int (__fastcall **)(_DWORD *, int, int, int))(*a1 + 140))(a1, v19, v19, a5)
      || !(*(int (__fastcall **)(_DWORD *, int, int, _DWORD, int))(*a1 + 136))(a1, v19, v19, *(_DWORD *)(a3 + 8), a5)
      || !BN_mod_sub_quick(v19, v10, v19, a1[10])
      || !(*(int (__fastcall **)(_DWORD *, int, _DWORD, int, int))(*a1 + 136))(a1, v18, *(_DWORD *)(a3 + 16), v9, a5)
      || !(*(int (__fastcall **)(_DWORD *, int, int))(*a1 + 136))(a1, v18, v21) )
    {
      goto LABEL_x46E2;
    }

    v13 = *a1;
    v14 = *(int (__fastcall **)(_DWORD *, int, int, int))(*a1 + 156);
    if ( v14 )
    {
      if ( !v14(a1, v18, v18, a5) )
      {
        goto LABEL_x46E2;
      }

      v13 = *a1;
    }

    if ( (*(int (__fastcall **)(_DWORD *, int, int, int))(v13 + 148))(a1, v18, v18, a5) )
    {
      v15 = *a1;
      v16 = *(int (__fastcall **)(_DWORD *, int, int, int))(*a1 + 152);
      if ( v16 )
      {
        if ( !v16(a1, v18, v18, a5) )
        {
          goto LABEL_x46E2;
        }

        v15 = *a1;
      }

      if ( (*(int (__fastcall **)(_DWORD *, _DWORD, int, int, int))(v15 + 136))(a1, a2[2], v20, v18, a5)
        && (*(int (__fastcall **)(_DWORD *, _DWORD, int, int, int))(*a1 + 136))(a1, a2[3], v19, v18, a5) )
      {
        v17 = *(int (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 160);
        if ( v17 )
        {
          if ( v17(a1, a2[4], a5) )
          {
LABEL_x497A:
            a2[5] = 1;
            v11 = 1;
            goto LABEL_x46E4;
          }
        }

        else if ( BN_set_word((int **)a2[4], 1) )
        {
          goto LABEL_x497A;
        }
      }
    }

LABEL_x46E2:
    v11 = 0;

LABEL_x46E4:
    BN_CTX_end(a5);
    return v11;
  }

  result = EC_POINT_copy(a2, a4);
  if ( result )
  {
    return EC_POINT_invert(a1, a2) != 0;
  }

  return result;
}
