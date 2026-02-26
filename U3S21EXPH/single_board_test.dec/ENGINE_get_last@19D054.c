int ENGINE_get_last()
{
  int v0; // r4

  CRYPTO_lock(9, 30, (int)"eng_list.c", 202);
  v0 = engine_list_tail;
  if ( engine_list_tail )
  {
    ++*(_DWORD *)(engine_list_tail + 88);
  }

  CRYPTO_lock(10, 30, (int)"eng_list.c", 208);
  return v0;
}
