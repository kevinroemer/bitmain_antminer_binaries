bool __fastcall DH_up_ref(int a1)
{
  return CRYPTO_add_lock((_DWORD *)(a1 + 56), 1, 26, (int)"dh_lib.c", 230) > 1;
}
