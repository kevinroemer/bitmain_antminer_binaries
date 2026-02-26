bool __fastcall DSA_up_ref(int a1)
{
  return CRYPTO_add_lock((_DWORD *)(a1 + 48), 1, 8, (int)"dsa_lib.c", 237) > 1;
}
