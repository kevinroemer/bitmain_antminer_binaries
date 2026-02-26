bool __cdecl test_nonce_diff(work *work, unsigned int nonce, double diff)
{
  double v3; // d0
  uint64_t *hash64; // [sp+1Ch] [bp+1Ch]

  hash64 = (uint64_t *)&work->hash[24];
  rebuild_nonce(work, nonce);
  return (unsigned __int64)((double)4294901760uLL / v3) >= *hash64;
}
