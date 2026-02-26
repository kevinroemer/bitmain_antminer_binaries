// runtime.goroutineheader
void __gostk runtime_goroutineheader(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  int lo_low; // r11
  unsigned int v4; // r1
  const char *str; // r2
  __int32 len; // r3
  bool v7; // zf
  runtime_g_0 *v8; // r4
  int64 v9; // r0
  unsigned int v10; // r5
  runtime_m_0 *m; // r1
  runtime_m_0 *v12; // r1
  int64 n; // [sp+4h] [bp-40h]
  int64 na; // [sp+4h] [bp-40h]
  int64 nb; // [sp+4h] [bp-40h]
  int64 nc; // [sp+4h] [bp-40h]
  int64 nd; // [sp+4h] [bp-40h]
  int64 ne; // [sp+4h] [bp-40h]
  __int16 gpstatus; // [sp+1Ch] [bp-28h]
  unsigned __int64 v20; // [sp+20h] [bp-24h]
  __int32 v21; // [sp+28h] [bp-1Ch]
  int level; // [sp+2Ch] [bp-18h]
  unsigned int id_high; // [sp+30h] [bp-14h]
  unsigned int goid_high; // [sp+34h] [bp-10h]
  unsigned int v; // [sp+38h] [bp-Ch]
  unsigned int va; // [sp+38h] [bp-Ch]
  const char *v_4; // [sp+3Ch] [bp-8h]
  runtime_m_0 *p; // [sp+40h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  n = (int64)runtime_gotraceback();
  lo_low = SLOBYTE(gp->stack.lo);
  level = n;
  internal_runtime_atomic_Load();
  v4 = HIDWORD(n) & 0xFFFFEFFF;
  if ( (HIDWORD(n) & 0xFFFFEFFF) >= 10 )
  {
    len = 3;
    str = "???";
  }
  else
  {
    str = (const char *)runtime_gStatusStrings[v4].str;
    len = runtime_gStatusStrings[v4].len;
  }

  v7 = v4 == 4;
  if ( v4 == 4 )
  {
    v8 = gp;
    if ( gp->waitreason )
    {
      if ( gp->waitreason < 38u )
      {
        str = (const char *)runtime_waitReasonStrings[gp->waitreason].str;
        len = runtime_waitReasonStrings[gp->waitreason].len;
        v7 = 1;
      }
      else
      {
        v7 = 1;
        len = 19;
        str = "unknown wait reason";
      }
    }
    else
    {
      v7 = 1;
    }
  }
  else
  {
    v8 = gp;
  }

  gpstatus = WORD2(n);
  v21 = len;
  v_4 = str;
  if ( v7 || v4 == 3 )
  {
    if ( HIDWORD(v8->waitsince) != 0 || LODWORD(v8->waitsince) != 0 )
    {
      runtime_nanotime1();
      LODWORD(n) = &gp->atomicstatus;
      v9 = runtime_int64div(n - gp->waitsince, 60000000000LL);
      v8 = gp;
      v10 = v9;
    }
    else
    {
      HIDWORD(v9) = 0;
      v10 = 0;
    }
  }
  else
  {
    HIDWORD(v9) = 0;
    v10 = 0;
  }

  v20 = __PAIR64__(HIDWORD(v9), v10);
  v = v8->goid;
  goid_high = HIDWORD(v8->goid);
  runtime_printlock();
  LODWORD(na) = "goroutine ";
  HIDWORD(na) = 10;
  runtime_printstring((string)na);
  runtime_printuint(__PAIR64__(goid_high, v));
  runtime_printunlock();
  m = gp->m;
  if ( m && m->throwing >= 2 && gp == m->curg || level >= 2 )
  {
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"[\x8C0" | 0x400000000LL));
    runtime_printpointer(gp);
    runtime_printunlock();
    v12 = gp->m;
    if ( v12 )
    {
      p = gp->m;
      va = v12->id;
      id_high = HIDWORD(v12->id);
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"\xFC\x890" | 0x300000000LL));
      runtime_printint(__SPAIR64__(id_high, va));
      runtime_printstring((string)(*(unsigned int *)"_\x8C0" | 0x400000000LL));
      runtime_printpointer(p);
    }
    else
    {
      runtime_printlock();
      LODWORD(nb) = " m=nil";
      HIDWORD(nb) = 6;
      runtime_printstring((string)nb);
    }

    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)"!\x89" | 0x200000000LL));
  runtime_printstring((string)__PAIR64__(v21, (unsigned int)v_4));
  runtime_printunlock();
  if ( (gpstatus & 0x1000) != 0 )
  {
    runtime_printlock();
    LODWORD(nc) = " (scan)";
    HIDWORD(nc) = 7;
    runtime_printstring((string)nc);
    runtime_printunlock();
  }

  if ( HIDWORD(v20) == 0 && v10 != 0 || SHIDWORD(v20) > 0 )
  {
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)asc_74E98 | 0x200000000LL));
    runtime_printint(v20);
    LODWORD(nd) = " minutes";
    HIDWORD(nd) = 8;
    runtime_printstring((string)nd);
    runtime_printunlock();
  }

  if ( gp->lockedm )
  {
    runtime_printlock();
    LODWORD(ne) = ", locked to thread";
    HIDWORD(ne) = 18;
    runtime_printstring((string)ne);
    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)"e\x8A0" | 0x300000000LL));
  runtime_printunlock();
}
