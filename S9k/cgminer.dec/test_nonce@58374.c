bool __cdecl test_nonce(work *work, uint32_t nonce)
{
  uint32_t *hash_32; // [sp+Ch] [bp+Ch]

  hash_32 = (uint32_t *)&work->hash[28];
  rebuild_nonce(work, nonce);
  return *hash_32 == 0;
}
