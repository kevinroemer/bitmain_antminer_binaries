pthread_t __fastcall BN_BLINDING_set_current_thread(int a1)
{
  pthread_t result; // r0

  result = CRYPTO_THREAD_get_current_id();
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
