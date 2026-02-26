// runtime.startTheWorld
void __gostk runtime_startTheWorld(runtime_worldStop w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r0
  runtime_m_0 *v5; // r3
  uint8 *str; // r0
  int v7; // r0
  int32 locks; // r1
  void (__gostk *v9)(); // [sp+10h] [bp-24h] BYREF
  _BYTE v10[28]; // [sp+14h] [bp-20h] BYREF
  runtime_m_0 *mp; // [sp+30h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, void (__gostk **)()))loc_8ECB0)(0, &v9);
  v9 = runtime_startTheWorld_func1;
  ((void (__fastcall *)(int, runtime_worldStop *, _BYTE *))loc_8F09C)(v4, &w, v10);
  runtime_systemstack();
  ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
  v5 = *(runtime_m_0 **)(v2 + 24);
  v5->preemptoff.len = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    str = v5->preemptoff.str;
    runtime_gcWriteBarrier1();
    *v1 = v7;
  }

  mp = v5;
  v5->preemptoff.str = nullptr;
  runtime_semrelease1(&runtime_worldsema, 1, 0);
  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }
}
