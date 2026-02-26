// runtime.tracebackothers.func1
void __gostk runtime_tracebackothers_func1(runtime_g_0 *gp)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  runtime_g_0 *v4; // r2
  _BOOL4 v5; // r0
  int lo_low; // r11
  runtime_g_0 *v7; // r0
  string pc; // [sp+4h] [bp-18h]
  bool fixed[4]; // [sp+8h] [bp-14h]
  int32 level; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  level = *(_DWORD *)(v1 + 12);
  v4 = gp;
  if ( gp == *(runtime_g_0 **)(v1 + 4) )
  {
    v5 = 1;
  }

  else if ( gp == *(runtime_g_0 **)(v1 + 8) )
  {
    v5 = 1;
  }
  else
  {
    lo_low = SLOBYTE(gp->stack.lo);
    internal_runtime_atomic_Load();
    v5 = *(_DWORD *)fixed == 6;
    v4 = gp;
  }

  if ( !v5 && (!runtime_isSystemGoroutine(v4, 0) || level >= 2) )
  {
    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    runtime_goroutineheader(gp);
    v7 = gp;
    if ( *(runtime_m_0 **)(v2 + 24) != gp->m )
    {
      internal_runtime_atomic_Load();
      if ( (*(_DWORD *)fixed & 0xFFFFEFFF) == 2 )
      {
        runtime_printlock();
        pc.str = (uint8 *)"\tgoroutine running on other thread; stack unavailable\n";
        pc.len = 54;
        runtime_printstring(pc);
        runtime_printunlock();
        runtime_printcreatedby(gp);
        return;
      }

      v7 = gp;
    }

    runtime_traceback1(4294967295u, 4294967295u, 0, v7, 0);
  }
}
