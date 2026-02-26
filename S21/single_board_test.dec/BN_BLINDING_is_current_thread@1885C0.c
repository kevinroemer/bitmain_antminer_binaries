bool __fastcall BN_BLINDING_is_current_thread(int a1)
{
  int current_id; // r0

  current_id = CRYPTO_THREAD_get_current_id();
  return CRYPTO_THREAD_compare_id(current_id, *(_DWORD *)(a1 + 16));
}
