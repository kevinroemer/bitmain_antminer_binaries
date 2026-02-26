int __fastcall BN_BLINDING_invert_ex(int a1, int a2, int a3, int *a4)
{
  int v4; // r4

  v4 = a2;
  if ( a2 )
  {
    return BN_mod_mul(a1, a1, v4, *(int **)(a3 + 12), a4);
  }

  v4 = *(_DWORD *)(a3 + 4);
  if ( v4 )
  {
    return BN_mod_mul(a1, a1, v4, *(int **)(a3 + 12), a4);
  }

  ERR_put_error(3, 101, 107, (int)"bn_blind.c", 271);
  return 0;
}
