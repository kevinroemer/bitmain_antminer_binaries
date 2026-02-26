bool __cdecl test_nonce(work *work, unsigned int nonce)
{
  unsigned int *hash_32; // [sp+Ch] [bp+Ch]

  hash_32 = (unsigned int *)&work->hash[28];
  rebuild_nonce(work, nonce);
  return *hash_32 == 0;
}
