// math/rand/v2.Uint64
uint64 __gostk math_rand_v2_Uint64()
{
  int v0; // r10
  int v1; // r1
  void *data; // [sp+4h] [bp-Ch]

  v1 = *(_DWORD *)(v0 + 8);
  data = math_rand_v2_globalRand->src.data;
  return (unsigned __int128)((retval_1AB244 (__gostk *)())math_rand_v2_globalRand->src.tab->Fun[0])() >> 32;
}
