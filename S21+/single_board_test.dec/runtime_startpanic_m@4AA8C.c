// runtime.startpanic_m
bool __gostk runtime_startpanic_m()
{
  int v0; // r10
  int v1; // r1
  int v2; // r1
  int v3; // r0
  int v4; // r1
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  string sb; // [sp+4h] [bp-10h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( !runtime_mheap_.cachealloc.size )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: panic before malloc heap initialized\n";
    s.len = 46;
    runtime_printstring(s);
    runtime_printunlock();
  }

  ++*(_DWORD *)(*(_DWORD *)(v0 + 24) + 136);
  v2 = *(_DWORD *)(v0 + 24);
  if ( *(int *)(v2 + 152) < 0 )
  {
    *(_DWORD *)(v2 + 152) = 1;
  }

  v3 = *(_DWORD *)(v0 + 24);
  v4 = *(_DWORD *)(v3 + 156);
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      if ( v4 == 2 )
      {
        *(_DWORD *)(v3 + 156) = 3;
        runtime_printlock();
        sa.str = (uint8 *)"stack trace unavailable\n";
        sa.len = 24;
        runtime_printstring(sa);
        runtime_printunlock();
        runtime_exit();
      }

      runtime_exit();
    }

    *(_DWORD *)(v3 + 156) = 2;
    runtime_printlock();
    sb.str = (uint8 *)"panic during panic\n";
    sb.len = 19;
    runtime_printstring(sb);
    runtime_printunlock();
    return 0;
  }
  else
  {
    *(_DWORD *)(v3 + 156) = 1;
    internal_runtime_atomic__ptr_Uint32_Add(&runtime_panicking, 1);
    runtime_lock2(&runtime_paniclk);
    if ( runtime_debug.schedtrace > 0 || runtime_debug.scheddetail > 0 )
    {
      runtime_schedtrace(1);
    }

    runtime_freezetheworld();
    return 1;
  }
}
