bool __fastcall BN_GF2m_mod_div_arr(int a1, int **a2, int **a3, int *a4, int ***a5)
{
  int **v9; // r1
  int **v10; // r0
  int **v11; // r4
  _BOOL4 v12; // r4

  BN_CTX_start((int)a5);
  v10 = BN_CTX_get(a5, v9);
  v12 = v10 && (v11 = v10, BN_GF2m_arr2poly(a4, v10)) && BN_GF2m_mod_div(a1, a2, a3, v11, a5);
  BN_CTX_end(a5);
  return v12;
}
