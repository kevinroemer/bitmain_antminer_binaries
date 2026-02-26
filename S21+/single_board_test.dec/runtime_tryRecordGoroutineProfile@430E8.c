// runtime.tryRecordGoroutineProfile
void __gostk runtime_tryRecordGoroutineProfile(runtime_g_0 *gp1, _slice_uintptr pcbuf, func yield)
{
  int v3; // r10
  int v4; // r1
  int lo_low; // r11
  int32 locks; // r1
  int fixed; // [sp+8h] [bp-14h]
  char v8; // [sp+10h] [bp-Ch]
  runtime_m_0 *mp; // [sp+14h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  lo_low = SLOBYTE(gp1->stack.lo);
  internal_runtime_atomic_Load();
  if ( fixed != 6 && !runtime_isSystemGoroutine(gp1, 1) )
  {
    while ( 1 )
    {
      internal_runtime_atomic_Load();
      if ( fixed == 2 )
      {
        break;
      }

      if ( fixed == 1 )
      {
        fixed = ((int (__gostk *)(runtime_goroutineProfileStateHolder_1 *))*yield)(&gp1->goroutineProfiled);
      }
      else
      {
        ++*(_DWORD *)(*(_DWORD *)(v3 + 24) + 152);
        mp = *(runtime_m_0 **)(v3 + 24);
        fixed = 0;
        internal_runtime_atomic_Cas();
        if ( v8 )
        {
          runtime_doRecordGoroutineProfile(gp1, pcbuf);
          fixed = 2;
          internal_runtime_atomic_Store();
        }

        locks = mp->locks;
        mp->locks = locks - 1;
        if ( locks == 1 )
        {
          if ( *(_BYTE *)(v3 + 105) )
          {
            *(_DWORD *)(v3 + 8) = -1314;
          }
        }
      }
    }
  }
}
