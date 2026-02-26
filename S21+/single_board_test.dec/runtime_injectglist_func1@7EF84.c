// runtime.injectglist.func1
void __gostk runtime_injectglist_func1(int n)
{
  int v1; // r10
  int v2; // r1
  int32 v4; // r1
  int32 locks; // r1
  retval_5D2A4 v6; // [sp+Ch] [bp-14h]
  runtime_m_0 *mp; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( n > 0 )
  {
    ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
    mp = *(runtime_m_0 **)(v1 + 24);
    runtime_lock2(&runtime_sched.lock);
    v6 = runtime_pidlegetSpinning(0);
    if ( !v6._r0 )
    {
      runtime_unlock2(&runtime_sched.lock);
      locks = mp->locks;
      mp->locks = locks - 1;
      if ( locks == 1 )
      {
        if ( *(_BYTE *)(v1 + 105) )
        {
          *(_DWORD *)(v1 + 8) = -1314;
        }
      }

      return;
    }

    runtime_startm(v6._r0, 0, 1);
    runtime_unlock2(&runtime_sched.lock);
    v4 = mp->locks;
    mp->locks = v4 - 1;
    if ( v4 == 1 )
    {
      if ( *(_BYTE *)(v1 + 105) )
      {
        *(_DWORD *)(v1 + 8) = -1314;
      }
    }

    n = HIDWORD(v6._r1) - 1;
  }
}
