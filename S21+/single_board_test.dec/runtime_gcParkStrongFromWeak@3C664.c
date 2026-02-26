// runtime.gcParkStrongFromWeak
runtime_m_0 *__gostk runtime_gcParkStrongFromWeak()
{
  unsigned int v0; // r10
  int v1; // r1
  int32 locks; // r1
  runtime_m_0 *mp; // [sp+14h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v0 + 24) + 152);
  if ( runtime_work.strongFromWeak.block )
  {
    mp = *(runtime_m_0 **)(v0 + 24);
    runtime_lock2(&runtime_work.strongFromWeak.lock);
    locks = mp->locks;
    mp->locks = locks - 1;
    if ( locks == 1 )
    {
      if ( *(_BYTE *)(v0 + 105) )
      {
        *(_DWORD *)(v0 + 8) = -1314;
      }
    }

    *(_DWORD *)(v0 + 92) = 0;
    if ( runtime_work.strongFromWeak.q.tail )
    {
      *(_DWORD *)(runtime_work.strongFromWeak.q.tail + 92) = v0;
    }
    else
    {
      runtime_work.strongFromWeak.q.head = v0;
    }

    runtime_work.strongFromWeak.q.tail = v0;
    runtime_gopark(
      (func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694,
      &runtime_work.strongFromWeak.lock,
      37u,
      15u,
      2);
  }

  return *(runtime_m_0 **)(v0 + 24);
}
