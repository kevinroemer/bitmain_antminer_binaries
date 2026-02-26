bool __fastcall RSA_up_ref(int a1)
{
  return CRYPTO_add_lock((_DWORD *)(a1 + 56), 1, 9, (int)"rsa_lib.c", 264) > 1;
}
