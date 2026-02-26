int ENGINE_get_first()
{
  int v0; // r4

  CRYPTO_lock(9, 30, (int)"eng_list.c", 188);
  v0 = engine_list_head;
  if ( engine_list_head )
  {
    ++*(_DWORD *)(engine_list_head + 88);
  }

  CRYPTO_lock(10, 30, (int)"eng_list.c", 194);
  return v0;
}
