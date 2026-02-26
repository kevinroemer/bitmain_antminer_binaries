int __fastcall ec_GF2m_simple_is_on_curve(int a1, _DWORD *a2, int *a3)
{
  int (__fastcall *v6)(int, _DWORD *, _DWORD *, _DWORD *, int *); // r10
  void **v7; // r7
  _DWORD *v8; // r11
  _DWORD *v9; // r0
  _DWORD *v10; // r9
  _DWORD *v11; // r8
  int v12; // r5
  int *v14; // r0
  _DWORD *v15; // r6
  int (__fastcall *v16)(int, _DWORD *, _DWORD *, int *); // [sp+Ch] [bp-8h]

  if ( EC_POINT_is_at_infinity(a1, a2) )
  {
    return 1;
  }

  v6 = *(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 132);
  v16 = *(int (__fastcall **)(int, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 136);
  if ( !a2[16] )
  {
    return -1;
  }

  if ( a3 )
  {
    v7 = nullptr;
    goto LABEL_x91C;
  }

  v14 = BN_CTX_new();
  a3 = v14;
  if ( !v14 )
  {
    return -1;
  }

  v7 = (void **)v14;

LABEL_x91C:
  BN_CTX_start((int)a3);
  v8 = BN_CTX_get(a3);
  v9 = BN_CTX_get(a3);
  v10 = v9;
  if ( v9
    && (v11 = a2 + 1, BN_GF2m_add(v9, a2 + 1, a1 + 116))
    && v6(a1, v10, v10, a2 + 1, a3)
    && (v15 = a2 + 6, BN_GF2m_add(v10, v10, v15))
    && v6(a1, v10, v10, v11, a3)
    && BN_GF2m_add(v10, v10, a1 + 136)
    && v16(a1, v8, v15, a3)
    && BN_GF2m_add(v10, v10, v8) )
  {
    v12 = v10[1] == 0;
  }
  else
  {
    v12 = -1;
  }

  BN_CTX_end(a3);
  if ( v7 )
  {
    BN_CTX_free(v7);
  }

  return v12;
}
