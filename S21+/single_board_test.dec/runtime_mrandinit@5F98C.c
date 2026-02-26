// runtime.mrandinit
void __gostk runtime_mrandinit(runtime_m_0 *mp)
{
  int v1; // r10
  int v2; // r1
  int j; // r1
  int v4; // r1
  char g0; // t1
  uint64 v6; // [sp+4h] [bp-34h]
  uint64 seed[4]; // [sp+10h] [bp-28h] BYREF
  int i; // [sp+30h] [bp-8h]
  uint64 *v9; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, seed);
  for ( j = 0; j < 4; j = v4 + 1 )
  {
    i = j;
    v6 = runtime_bootstrapRand();
    v4 = i;
    seed[i] = v6;
  }

  runtime_bootstrapRandReseed();
  g0 = (char)mp->g0;
  v9 = mp->chacha8.seed;
  ((void (*)(void))loc_8F094)();
  internal_chacha8rand_block();
  mp->chacha8.c = 0;
  mp->chacha8.i = 0;
  mp->chacha8.n = 32;
  mp->cheaprand = runtime_rand();
}
