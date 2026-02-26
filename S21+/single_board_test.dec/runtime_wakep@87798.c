// runtime.wakep
void __gostk runtime_wakep()
{
  int v0; // r10
  int v1; // r1
  int v2; // r1
  int v3; // r1
  bool lockheld[4]; // [sp+8h] [bp-18h]
  retval_5D2A4 v5; // [sp+Ch] [bp-14h]
  char v6; // [sp+10h] [bp-10h]
  runtime_m_0 *mp; // [sp+18h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Loadint32();
  if ( !*(_DWORD *)lockheld )
  {
    internal_runtime_atomic_Casint32();
    if ( v6 )
    {
      ++*(_DWORD *)(*(_DWORD *)(v0 + 24) + 152);
      mp = *(runtime_m_0 **)(v0 + 24);
      runtime_lock2(&runtime_sched.lock);
      v5 = runtime_pidlegetSpinning(0);
      if ( v5._r0 )
      {
        runtime_unlock2(&runtime_sched.lock);
        runtime_startm(v5._r0, 1, 0);
        v2 = *(_DWORD *)(HIDWORD(v5._r1) + 152);
        *(_DWORD *)(HIDWORD(v5._r1) + 152) = v2 - 1;
        if ( v2 == 1 )
        {
          if ( *(_BYTE *)(v0 + 105) )
          {
            *(_DWORD *)(v0 + 8) = -1314;
          }
        }
      }
      else
      {
        internal_runtime_atomic_Xaddint32();
        runtime_unlock2(&runtime_sched.lock);
        v3 = *(_DWORD *)(HIDWORD(v5._r1) + 152);
        *(_DWORD *)(HIDWORD(v5._r1) + 152) = v3 - 1;
        if ( v3 == 1 )
        {
          if ( *(_BYTE *)(v0 + 105) )
          {
            *(_DWORD *)(v0 + 8) = -1314;
          }
        }
      }
    }
  }
}
