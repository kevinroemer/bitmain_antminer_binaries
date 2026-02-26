bool __fastcall EC_KEY_up_ref(int a1)
{
  return CRYPTO_add_lock((_DWORD *)(a1 + 24), 1, 33, (int)"ec_key.c", 217) > 1;
}
