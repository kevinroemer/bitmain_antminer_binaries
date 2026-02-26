bool __fastcall BN_GF2m_mod_inv_arr(int **a1, int **a2, int *a3, int ***a4)
{
  int **v8; // r1
  int **v9; // r0
  int **v10; // r5
  _BOOL4 v12; // r5

  BN_CTX_start((int)a4);
  v9 = BN_CTX_get(a4, v8);
  if ( v9 && (v10 = v9, BN_GF2m_arr2poly(a3, v9)) )
  {
    v12 = BN_GF2m_mod_inv(a1, a2, v10, (int)a4);
    BN_CTX_end(a4);
    return v12;
  }
  else
  {
    BN_CTX_end(a4);
    return 0;
  }
}
