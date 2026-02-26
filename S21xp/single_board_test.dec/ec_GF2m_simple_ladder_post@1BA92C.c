int __fastcall ec_GF2m_simple_ladder_post(_DWORD *a1, _DWORD *a2, int a3, _DWORD *a4, int ***a5)
{
  int **v9; // r1
  int **v10; // r10
  int **v11; // r1
  int **v12; // r1
  int v13; // r4
  int v15; // r0
  int **v16; // [sp+Ch] [bp-8h]

  if ( BN_is_zero(a2[4]) )
  {
    return EC_POINT_set_to_infinity((int)a1, a2);
  }

  if ( !BN_is_zero(*(_DWORD *)(a3 + 16)) )
  {
    BN_CTX_start((int)a5);
    v10 = BN_CTX_get(a5, v9);
    v16 = BN_CTX_get(a5, v11);
    v13 = (int)BN_CTX_get(a5, v12);
    if ( v13 )
    {
      if ( (*(int (__fastcall **)(_DWORD *, int **, _DWORD, _DWORD, int ***))(*a1 + 136))(
             a1,
             v10,
             a2[4],
             *(_DWORD *)(a3 + 16),
             a5)
        && (*(int (__fastcall **)(_DWORD *, int **, _DWORD, _DWORD, int ***))(*a1 + 136))(a1, v16, a4[2], a2[4], a5)
        && BN_GF2m_add(v16, a2[2], v16)
        && (*(int (__fastcall **)(_DWORD *, int, _DWORD, _DWORD, int ***))(*a1 + 136))(
             a1,
             v13,
             a4[2],
             *(_DWORD *)(a3 + 16),
             a5)
        && (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, int, int ***))(*a1 + 136))(a1, a2[4], a2[2], v13, a5)
        && BN_GF2m_add(v13, v13, *(_DWORD *)(a3 + 8))
        && (*(int (__fastcall **)(_DWORD *, int **, int **, int, int ***))(*a1 + 136))(a1, v16, v16, v13, a5)
        && (*(int (__fastcall **)(_DWORD *, int, _DWORD, int ***))(*a1 + 140))(a1, v13, a4[2], a5)
        && BN_GF2m_add(v13, a4[3], v13)
        && (*(int (__fastcall **)(_DWORD *, int, int, int **, int ***))(*a1 + 136))(a1, v13, v13, v10, a5)
        && BN_GF2m_add(v16, v13, v16)
        && (*(int (__fastcall **)(_DWORD *, int, _DWORD, int **, int ***))(*a1 + 136))(a1, v13, a4[2], v10, a5)
        && (*(int (__fastcall **)(_DWORD *, int, int, int ***))(*a1 + 148))(a1, v13, v13, a5)
        && (*(int (__fastcall **)(_DWORD *, int **, int **, int, int ***))(*a1 + 136))(a1, v16, v16, v13, a5)
        && (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, int, int ***))(*a1 + 136))(a1, a2[2], a2[4], v13, a5)
        && BN_GF2m_add(v13, a4[2], a2[2])
        && (*(int (__fastcall **)(_DWORD *, int, int, int **, int ***))(*a1 + 136))(a1, v13, v13, v16, a5)
        && BN_GF2m_add(a2[3], a4[3], v13)
        && BN_set_word((int **)a2[4], 1) )
      {
        v13 = 1;
        v15 = a2[2];
        a2[5] = 1;
        BN_set_negative(v15, 0);
        BN_set_negative(a2[3], 0);
      }
      else
      {
        v13 = 0;
      }
    }
    else
    {
      ERR_put_error(16, 285, 65, (int)"crypto/ec/ec2_smpl.c", 796);
    }

    BN_CTX_end(a5);
    return v13;
  }

  if ( EC_POINT_copy(a2, a4) && EC_POINT_invert(a1, a2) )
  {
    return 1;
  }

  ERR_put_error(16, 285, 16, (int)"crypto/ec/ec2_smpl.c", 785);
  return 0;
}
