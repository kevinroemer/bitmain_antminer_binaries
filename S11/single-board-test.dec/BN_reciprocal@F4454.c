int __fastcall BN_reciprocal(int a1, int *a2, int a3, int *a4)
{
  int *v8; // r0
  int *v9; // r8

  BN_CTX_start((int)a4);
  v8 = BN_CTX_get(a4);
  v9 = v8;
  if ( !v8 || !BN_set_bit((int)v8, a3) || !BN_div(a1, 0, v9, a2, a4) )
  {
    a3 = -1;
  }

  BN_CTX_end(a4);
  return a3;
}
