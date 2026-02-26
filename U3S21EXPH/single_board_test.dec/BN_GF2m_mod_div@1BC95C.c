bool __fastcall BN_GF2m_mod_div(int *a1, int *a2, int *a3, void **a4, int *a5)
{
  void **v9; // r0
  int *v10; // r7
  _BOOL4 v11; // r5

  BN_CTX_start((int)a5);
  v9 = (void **)BN_CTX_get(a5);
  v10 = (int *)v9;
  v11 = v9 && BN_GF2m_mod_inv(v9, a3, a4, a5) && BN_GF2m_mod_mul(a1, a2, v10, a4, a5) != 0;
  BN_CTX_end(a5);
  return v11;
}
