// runtime.checkdead.func1
void __gostk runtime_checkdead_func1(runtime_g_0 *gp)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int lo_low; // r11
  unsigned int v5; // r1
  string v6; // [sp+4h] [bp-1Ch]
  string v7; // [sp+4h] [bp-1Ch]
  string v8; // [sp+4h] [bp-1Ch]
  uint32 v9; // [sp+8h] [bp-18h]
  uint32 s; // [sp+10h] [bp-10h]
  unsigned int goid_high; // [sp+14h] [bp-Ch]
  unsigned int v; // [sp+18h] [bp-8h]
  _DWORD *v_4; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v_4 = *(_DWORD **)(v1 + 4);
  if ( !runtime_isSystemGoroutine(gp, 0) )
  {
    lo_low = SLOBYTE(gp->stack.lo);
    internal_runtime_atomic_Load();
    v5 = v9 & 0xFFFFEFFF;
    if ( (v9 & 0xFFFFEFFF) != 0 )
    {
      if ( v5 <= 3 )
      {
        s = v9;
        v = gp->goid;
        goid_high = HIDWORD(gp->goid);
        runtime_printlock();
        v6.str = (uint8 *)"runtime: checkdead: find g ";
        v6.len = 27;
        runtime_printstring(v6);
        runtime_printuint(__PAIR64__(goid_high, v));
        v7.str = (uint8 *)" in status ";
        v7.len = 11;
        runtime_printstring(v7);
        runtime_printuint(s);
        runtime_printnl();
        runtime_printunlock();
        runtime_unlock2(&runtime_sched.lock);
        v8.str = (uint8 *)"checkdead: runnable g";
        v8.len = 21;
        runtime_throw(v8);
      }

      if ( v5 == 4 || v5 == 9 )
      {
        ++*v_4;
      }
    }
  }
}
