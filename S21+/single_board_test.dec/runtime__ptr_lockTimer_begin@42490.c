// runtime.(*lockTimer).begin
void __gostk runtime__ptr_lockTimer_begin(runtime_lockTimer *lt)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  unsigned int v4; // r2
  unsigned int v5; // r1
  int v6; // r1
  int v7; // r1
  unsigned int v8; // r3
  unsigned int v9; // r2
  int v10; // r2
  int64 n; // [sp+4h] [bp-20h]
  int64 na; // [sp+4h] [bp-20h]
  int64 n_4; // [sp+8h] [bp-1Ch]
  int64 v14; // [sp+14h] [bp-10h]
  int64 v15; // [sp+14h] [bp-10h]
  int64 rate_low4; // [sp+1Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Load64();
  rate_low4 = n_4;
  lt->timeRate = 8;
  if ( (HIDWORD(n_4) != 0 || (_DWORD)n_4 != 0) && ((unsigned int)n_4 < 8 && HIDWORD(n_4) == 0 || n_4 < 0) )
  {
    lt->timeRate = n_4;
  }

  v3 = *(_DWORD *)(v1 + 24);
  v4 = *(_DWORD *)(v3 + 1084);
  v5 = *(_DWORD *)(v3 + 1080) ^ (*(_DWORD *)(v3 + 1080) << 17);
  v6 = v4 ^ v5 ^ (v5 >> 7) ^ HIWORD(v4);
  *(_DWORD *)(v3 + 1080) = v4;
  *(_DWORD *)(v3 + 1084) = v6;
  v14 = runtime_int64mod(v4 + v6, lt->timeRate);
  if ( (_DWORD)v14 == 0 && HIDWORD(v14) == 0 )
  {
    runtime_nanotime1();
    lt->timeStart = n;
  }

  if ( (_DWORD)rate_low4 != 0 && HIDWORD(rate_low4) == 0 || SHIDWORD(rate_low4) > 0 )
  {
    v7 = *(_DWORD *)(v1 + 24);
    v8 = *(_DWORD *)(v7 + 1084);
    v9 = *(_DWORD *)(v7 + 1080) ^ (*(_DWORD *)(v7 + 1080) << 17);
    v10 = v8 ^ v9 ^ (v9 >> 7) ^ HIWORD(v8);
    *(_DWORD *)(v7 + 1080) = v8;
    *(_DWORD *)(v7 + 1084) = v10;
    v15 = runtime_int64mod(v8 + v10, rate_low4);
    if ( (_DWORD)v15 == 0 && HIDWORD(v15) == 0 )
    {
      runtime_nanotime1();
      lt->tickStart = na;
    }
  }
}
