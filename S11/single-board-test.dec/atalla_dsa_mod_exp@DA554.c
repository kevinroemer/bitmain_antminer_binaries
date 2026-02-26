bool __fastcall atalla_dsa_mod_exp(int a1, int a2, int *a3, int *a4, int *a5, int *a6, int *a7, int *a8)
{
  _BOOL4 v11; // r4
  void *ptr[5]; // [sp+Ch] [bp-14h] BYREF

  BN_init(ptr);
  v11 = atalla_mod_exp(a2, a3, a4, a7, a8)
     && atalla_mod_exp((int)ptr, a5, a6, a7, a8)
     && BN_mod_mul(a2, a2, ptr, a7, a8) != 0;
  BN_free(ptr);
  return v11;
}
