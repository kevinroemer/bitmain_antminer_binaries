// internal/weak.runtime_makeStrongFromWeak
void *__gostk internal_weak_runtime_makeStrongFromWeak(void *u)
{
  int v1; // r10
  int v2; // r1
  runtime_m_0 *v3; // r1
  int32 locks; // r0
  int v5; // r11
  int32 v6; // r1
  int32 v7; // r1
  runtime_mspan_0 *v8; // r1
  int32 v9; // r2
  uintptr v10; // [sp+8h] [bp-Ch]
  runtime_mspan_0 *b; // [sp+8h] [bp-Ch]
  runtime_m_0 *mp; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
  v3 = *(runtime_m_0 **)(v1 + 24);
  if ( runtime_work.strongFromWeak.block )
  {
    locks = v3->locks;
    v3->locks = locks - 1;
    if ( locks == 1 )
    {
      if ( *(_BYTE *)(v1 + 105) )
      {
        *(_DWORD *)(v1 + 8) = -1314;
      }
    }

    v3 = runtime_gcParkStrongFromWeak();
  }

  mp = v3;
  v5 = *(char *)u;
  internal_runtime_atomic_Loaduintptr();
  if ( v10 )
  {
    b = runtime_spanOfHeap(v10);
    if ( b )
    {
      runtime__ptr_mspan_ensureSwept(b);
      internal_runtime_atomic_Loaduintptr();
      v8 = b;
      if ( runtime_gcphase )
      {
        runtime_shade((uintptr)b);
        v8 = b;
      }

      v9 = mp->locks;
      mp->locks = v9 - 1;
      if ( v9 == 1 )
      {
        if ( *(_BYTE *)(v1 + 105) )
        {
          *(_DWORD *)(v1 + 8) = -1314;
        }
      }

      return v8;
    }
    else
    {
      v7 = mp->locks;
      mp->locks = v7 - 1;
      if ( v7 == 1 )
      {
        if ( *(_BYTE *)(v1 + 105) )
        {
          *(_DWORD *)(v1 + 8) = -1314;
        }
      }

      return nullptr;
    }
  }
  else
  {
    v6 = mp->locks;
    mp->locks = v6 - 1;
    if ( v6 == 1 )
    {
      if ( *(_BYTE *)(v1 + 105) )
      {
        *(_DWORD *)(v1 + 8) = -1314;
      }
    }

    return nullptr;
  }
}
