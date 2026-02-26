int __fastcall ec_pre_comp_dup(int a1)
{
  CRYPTO_add_lock((_DWORD *)(a1 + 24), 1, 36, (int)"ec_mult.c", 124);
  return a1;
}
