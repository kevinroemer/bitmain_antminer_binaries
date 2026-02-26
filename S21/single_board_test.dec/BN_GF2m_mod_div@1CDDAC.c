bool __fastcall BN_GF2m_mod_div(int a1, int **a2, int **a3, _DWORD *a4, int ***a5)
{
  int **v9; // r1
  int **v10; // r0
  int **v11; // r8
  _BOOL4 v12; // r4

  BN_CTX_start((int)a5);
  v10 = BN_CTX_get(a5, v9);
  v12 = v10 && (v11 = v10, BN_GF2m_mod_inv(v10, a3, a4, (int)a5)) && BN_GF2m_mod_mul(a1, a2, v11, a4, a5) != 0;
  BN_CTX_end(a5);
  return v12;
}
