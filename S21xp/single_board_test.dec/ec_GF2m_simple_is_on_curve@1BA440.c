int __fastcall ec_GF2m_simple_is_on_curve(_DWORD *a1, _DWORD *a2, int ***a3)
{
  int (__fastcall *v6)(_DWORD *, int, int, _DWORD, int ***); // r8
  int (__fastcall *v7)(_DWORD *, int **, _DWORD, int ***); // r9
  void **v8; // r6
  int **v9; // r1
  int **v10; // r11
  int **v11; // r1
  int **v12; // r0
  int v13; // r10
  int is_zero; // r5
  int ***v16; // r0

  if ( EC_POINT_is_at_infinity(a1, a2) )
  {
    return 1;
  }

  v6 = *(int (__fastcall **)(_DWORD *, int, int, _DWORD, int ***))(*a1 + 136);
  v7 = *(int (__fastcall **)(_DWORD *, int **, _DWORD, int ***))(*a1 + 140);
  if ( !a2[5] )
  {
    return -1;
  }

  v8 = nullptr;
  if ( a3 )
  {
    goto LABEL_x468;
  }

  v16 = (int ***)BN_CTX_new();
  a3 = v16;
  if ( !v16 )
  {
    return -1;
  }

  v8 = (void **)v16;

LABEL_x468:
  BN_CTX_start((int)a3);
  v10 = BN_CTX_get(a3, v9);
  v12 = BN_CTX_get(a3, v11);
  v13 = (int)v12;
  if ( v12
    && BN_GF2m_add(v12, a2[2], a1[17])
    && v6(a1, v13, v13, a2[2], a3)
    && BN_GF2m_add(v13, v13, a2[3])
    && v6(a1, v13, v13, a2[2], a3)
    && BN_GF2m_add(v13, v13, a1[18])
    && v7(a1, v10, a2[3], a3)
    && BN_GF2m_add(v13, v13, v10) )
  {
    is_zero = BN_is_zero(v13);
  }
  else
  {
    is_zero = -1;
  }

  BN_CTX_end(a3);
  BN_CTX_free(v8);
  return is_zero;
}
