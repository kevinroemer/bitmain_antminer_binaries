int __fastcall BN_BLINDING_invert(int a1, int a2, int *a3)
{
  int v3; // r4

  v3 = *(_DWORD *)(a2 + 4);
  if ( v3 )
  {
    return BN_mod_mul(a1, a1, v3, *(int **)(a2 + 12), a3);
  }

  ERR_put_error(3, 101, 107, (int)"bn_blind.c", 271);
  return 0;
}
