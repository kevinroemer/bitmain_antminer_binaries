// sync.event
void __gostk sync_event(int64 cycles, int skip)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r0
  unsigned int v5; // r1
  int64 n; // [sp+4h] [bp-28h]
  unsigned int n_4; // [sp+8h] [bp-24h]
  signed int d; // [sp+Ch] [bp-20h]
  int64 v9; // [sp+14h] [bp-18h]
  unsigned int cyclesa; // [sp+1Ch] [bp-10h]
  unsigned __int64 cycles_4; // [sp+20h] [bp-Ch]
  unsigned int v12; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = HIDWORD(cycles);
  if ( cycles >= 0 )
  {
    v5 = cycles;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }

  cycles_4 = __PAIR64__(v4, v5);
  internal_runtime_atomic_Load64();
  if ( d > 0 || d == 0 && n_4 != 0 )
  {
    cyclesa = n_4;
    v12 = d;
    n = runtime_cheaprand64();
    v9 = runtime_int64mod(n, __SPAIR64__(d, cyclesa));
    if ( HIDWORD(v9) == 0 && (_DWORD)v9 == 0 )
    {
      runtime_saveblockevent(cycles_4, __SPAIR64__(v12, cyclesa), skip + 1, 3);
    }
  }
}
