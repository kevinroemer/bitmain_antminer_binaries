// runtime.schedtrace.func1
void __gostk runtime_schedtrace_func1(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  int lo_low; // r11
  unsigned int waitreason; // r1
  int len; // r2
  const char *str; // r1
  string *v7; // r3
  runtime_m_0 *m; // r1
  unsigned int lockedm; // r0
  string s; // [sp+4h] [bp-20h]
  string sa; // [sp+4h] [bp-20h]
  unsigned int s_4; // [sp+8h] [bp-1Ch]
  int v13; // [sp+Ch] [bp-18h]
  unsigned int v14; // [sp+10h] [bp-14h]
  unsigned int id_high; // [sp+14h] [bp-10h]
  unsigned int v16; // [sp+14h] [bp-10h]
  unsigned int goid_high; // [sp+18h] [bp-Ch]
  unsigned int v; // [sp+1Ch] [bp-8h]
  unsigned int va; // [sp+1Ch] [bp-8h]
  unsigned int vb; // [sp+1Ch] [bp-8h]
  const char *v_4; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  waitreason = gp->waitreason;
  if ( waitreason < 38 )
  {
    v7 = &runtime_waitReasonStrings[waitreason];
    str = (const char *)v7->str;
    len = v7->len;
  }
  else
  {
    len = 19;
    str = "unknown wait reason";
  }

  v_4 = str;
  v13 = len;
  v = gp->goid;
  goid_high = HIDWORD(gp->goid);
  v14 = s_4;
  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)"k\x8A0" | 0x300000000LL));
  runtime_printuint(__PAIR64__(goid_high, v));
  s.str = (uint8 *)": status=";
  s.len = 9;
  runtime_printstring(s);
  runtime_printuint(v14);
  runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
  runtime_printstring((string)__PAIR64__(v13, (unsigned int)v_4));
  runtime_printstring((string)(*(unsigned int *)"c\x8C0" | 0x400000000LL));
  runtime_printunlock();
  m = gp->m;
  if ( m )
  {
    va = m->id;
    id_high = HIDWORD(m->id);
    runtime_printlock();
    runtime_printint(__SPAIR64__(id_high, va));
  }
  else
  {
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"\x8A\x890" | 0x300000000LL));
  }

  runtime_printunlock();
  runtime_printlock();
  sa.str = (uint8 *)" lockedm=";
  sa.len = 9;
  runtime_printstring(sa);
  runtime_printunlock();
  lockedm = gp->lockedm;
  if ( lockedm )
  {
    vb = *(_DWORD *)(lockedm + 128);
    v16 = *(_DWORD *)(lockedm + 132);
    runtime_printlock();
    runtime_printint(__SPAIR64__(v16, vb));
  }
  else
  {
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"\x8A\x890" | 0x300000000LL));
  }

  runtime_printunlock();
  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
}
