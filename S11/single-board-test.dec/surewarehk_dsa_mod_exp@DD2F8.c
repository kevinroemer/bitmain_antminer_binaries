bool __fastcall surewarehk_dsa_mod_exp(
        int a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  _BOOL4 v11; // r4
  void *ptr[6]; // [sp+Ch] [bp-18h] BYREF

  BN_init(ptr);
  v11 = surewarehk_modexp_isra_2(a2, a3, a4, a7)
     && surewarehk_modexp_isra_2(ptr, a5, a6, a7)
     && BN_mod_mul(a2, a2, ptr, a7, a8) != 0;
  BN_free(ptr);
  return v11;
}
