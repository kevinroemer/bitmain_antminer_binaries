// runtime.dopanic_m
bool __gostk runtime_dopanic_m(runtime_g_0 *gp, uintptr pc, uintptr sp)
{
  int v3; // r10
  int v4; // r1
  uint32 sig; // r1
  __int32 len; // r2
  uint8 *str; // r3
  runtime_sigTabT *v8; // r2
  runtime_g_0 *v9; // r3
  runtime_m_0 *m; // r4
  _BOOL4 v11; // r5
  int v12; // r2
  string sa; // [sp+4h] [bp-30h]
  string sb; // [sp+4h] [bp-30h]
  string sc; // [sp+4h] [bp-30h]
  string sd; // [sp+4h] [bp-30h]
  string s; // [sp+4h] [bp-30h]
  string se; // [sp+4h] [bp-30h]
  bool docrash; // [sp+1Ah] [bp-1Ah]
  unsigned __int8 all; // [sp+1Bh] [bp-19h]
  __int32 v21; // [sp+1Ch] [bp-18h]
  uintptr v; // [sp+20h] [bp-14h]
  uintptr v_4; // [sp+24h] [bp-10h]
  uintptr sigcode0; // [sp+28h] [bp-Ch]
  uint32 v25; // [sp+2Ch] [bp-8h]
  uint8 *v26; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  sig = gp->sig;
  if ( sig )
  {
    if ( sig < 65 )
    {
      v8 = &runtime_sigtable[sig];
      str = v8->name.str;
      len = v8->name.len;
    }
    else
    {
      len = 0;
      str = nullptr;
    }

    if ( len )
    {
      v26 = str;
      v21 = len;
      runtime_printlock();
      sa.str = (uint8 *)"[signal ";
      sa.len = 8;
      runtime_printstring(sa);
      runtime_printstring((string)__PAIR64__(v21, (unsigned int)v26));
    }
    else
    {
      v25 = gp->sig;
      runtime_printlock();
      sb.str = (uint8 *)"[signal ";
      sb.len = 8;
      runtime_printstring(sb);
      runtime_printhex(v25);
    }

    runtime_printunlock();
    sigcode0 = gp->sigcode0;
    v_4 = gp->sigcode1;
    v = gp->sigpc;
    runtime_printlock();
    sc.str = (uint8 *)" code=";
    sc.len = 6;
    runtime_printstring(sc);
    runtime_printhex(sigcode0);
    sd.str = (uint8 *)" addr=";
    sd.len = 6;
    runtime_printstring(sd);
    runtime_printhex(v_4);
    runtime_printstring((string)(*(unsigned int *)"#\x8C0" | 0x400000000LL));
    runtime_printhex(v);
    runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
    runtime_printunlock();
  }

  s = (string)runtime_gotraceback();
  docrash = BYTE1(s.len);
  if ( (int)s.str > 0 )
  {
    v9 = gp;
    m = gp->m;
    v11 = gp != m->curg;
    v12 = v11 | LOBYTE(s.len);
    all = v11 | LOBYTE(s.len);
    if ( gp == m->g0 )
    {
      if ( (int)s.str >= 2 || m->throwing >= 2 )
      {
        runtime_printlock();
        se.str = (uint8 *)"\nruntime stack:\n";
        se.len = 16;
        runtime_printstring(se);
        runtime_printunlock();
        runtime_traceback1(pc, sp, 0, gp, 0);
        v12 = all;
        v9 = gp;
      }
    }
    else
    {
      runtime_printlock();
      runtime_printnl();
      runtime_printunlock();
      runtime_goroutineheader(gp);
      runtime_traceback1(pc, sp, 0, gp, 0);
      v12 = all;
      v9 = gp;
    }

    if ( !runtime_didothers )
    {
      if ( v12 )
      {
        runtime_didothers = 1;
        runtime_tracebackothers(v9);
      }
    }
  }

  runtime_unlock2(&runtime_paniclk);
  if ( internal_runtime_atomic__ptr_Uint32_Add(&runtime_panicking, -1) )
  {
    runtime_lock2(&runtime_deadlock);
    runtime_lock2(&runtime_deadlock);
  }

  return docrash;
}
