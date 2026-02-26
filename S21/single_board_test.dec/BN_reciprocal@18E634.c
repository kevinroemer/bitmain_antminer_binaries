int __fastcall BN_reciprocal(int **a1, _DWORD *a2, int a3, int ***a4)
{
  int **v8; // r1
  int *v9; // r0
  int *v10; // r7

  BN_CTX_start((int)a4);
  v9 = (int *)BN_CTX_get(a4, v8);
  if ( v9 && (v10 = v9, BN_set_bit(v9, a3)) && BN_div(a1, nullptr, v10, a2, a4) )
  {
    BN_CTX_end(a4);
    return a3;
  }
  else
  {
    BN_CTX_end(a4);
    return -1;
  }
}
