// runtime.schedule
void __gostk __noreturn runtime_schedule()
{
  int v0; // r10
  int v1; // r1
  runtime_m_0 *v2; // r0
  unsigned int p; // r1
  char v4; // t1
  runtime_g_0 *str; // r1
  bool len; // r2
  _BOOL4 v7; // r3
  int v8; // r4
  unsigned int v10; // r3
  string s; // [sp+4h] [bp-18h]
  string sa; // [sp+4h] [bp-18h]
  string sb; // [sp+4h] [bp-18h]
  string sc; // [sp+4h] [bp-18h]
  bool isSystemGoroutine; // [sp+Ch] [bp-10h]
  bool inheritTime; // [sp+13h] [bp-9h]
  runtime_m_0 *mp; // [sp+14h] [bp-8h]
  runtime_g_0 *gp; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(runtime_m_0 **)(v0 + 24);
  if ( v2->locks )
  {
LABEL_x6038:
    sc.str = (uint8 *)"schedule: holding locks";
    sc.len = 23;
    runtime_throw(sc);
  }

  mp = *(runtime_m_0 **)(v0 + 24);
  if ( v2->lockedg )
  {
    runtime_stoplockedm();
    runtime_execute((runtime_g_0 *)mp->lockedg, 0);
  }

  if ( v2->incgo )
  {
LABEL_x6024:
    sb.str = (uint8 *)"schedule: in cgo";
    sb.len = 16;
    runtime_throw(sb);
    goto LABEL_x6038;
  }

  while ( 1 )
  {
    p = v2->p;
    v4 = *(_BYTE *)p;
    *(_BYTE *)(p + 4576) = 0;
    if ( v2->spinning && (*(_DWORD *)(p + 1264) || *(_DWORD *)(p + 236) != *(_DWORD *)(p + 232)) )
    {
      sa.str = (uint8 *)"schedule: spinning with local work";
      sa.len = 34;
      runtime_throw(sa);
      goto LABEL_x6024;
    }

    s = (string)runtime_findRunnable();
    str = (runtime_g_0 *)s.str;
    gp = (runtime_g_0 *)s.str;
    len = s.len;
    inheritTime = s.len;
    v7 = BYTE1(s.len);
    if ( runtime_debug.dontfreezetheworld > 0 )
    {
      internal_runtime_atomic_Load8();
      if ( LOBYTE(s.len) )
      {
        runtime_lock2(&runtime_deadlock);
        runtime_lock2(&runtime_deadlock);
      }

      str = gp;
      len = s.len;
      v7 = BYTE1(s.len);
    }

    if ( mp->spinning )
    {
      runtime_resetspinning();
      str = gp;
      len = s.len;
      v7 = BYTE1(s.len);
    }

    if ( runtime_sched.disable.user )
    {
      isSystemGoroutine = runtime_isSystemGoroutine(str, 1);
      str = gp;
      len = inheritTime;
      v7 = BYTE1(s.len);
      v8 = !isSystemGoroutine;
    }
    else
    {
      v8 = 0;
    }

    if ( v8 )
    {
      runtime_lock2(&runtime_sched.lock);
      if ( !runtime_sched.disable.user || runtime_isSystemGoroutine(gp, 1) )
      {
        runtime_unlock2(&runtime_sched.lock);
        str = gp;
        len = inheritTime;
        v7 = BYTE1(s.len);
        goto LABEL_x5FDC;
      }

      gp->schedlink = 0;
      if ( runtime_sched.disable.runnable.tail )
      {
        v10 = (unsigned int)gp;
        *(_DWORD *)(runtime_sched.disable.runnable.tail + 92) = gp;
      }
      else
      {
        runtime_sched.disable.runnable.head = (unsigned int)gp;
        v10 = (unsigned int)gp;
      }

      runtime_sched.disable.runnable.tail = v10;
      ++runtime_sched.disable.n;
      runtime_unlock2(&runtime_sched.lock);
      v2 = mp;
    }
    else
    {
LABEL_x5FDC:
      if ( v7 )
      {
        runtime_wakep();
        str = gp;
        len = inheritTime;
      }

      if ( !str->lockedm )
      {
        runtime_execute(str, len);
      }

      runtime_startlockedm(str);
      v2 = mp;
    }
  }
}
