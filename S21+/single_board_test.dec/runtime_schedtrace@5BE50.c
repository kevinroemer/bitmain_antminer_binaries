// runtime.schedtrace
void __gostk runtime_schedtrace(bool detailed)
{
  int v1; // r10
  int v2; // r1
  _BOOL4 v3; // r0
  runtime_p_0 **array; // r1
  int len; // r2
  int v6; // r3
  int v7; // r1
  runtime_m_0 *j; // r0
  runtime_g_0 *curg; // r1
  unsigned int lockedg; // r1
  int64 l; // [sp+4h] [bp-84h]
  string la; // [sp+4h] [bp-84h]
  string lb; // [sp+4h] [bp-84h]
  string lc; // [sp+4h] [bp-84h]
  string ld; // [sp+4h] [bp-84h]
  string le; // [sp+4h] [bp-84h]
  string lf; // [sp+4h] [bp-84h]
  string lg; // [sp+4h] [bp-84h]
  string lh; // [sp+4h] [bp-84h]
  string li; // [sp+4h] [bp-84h]
  string lj; // [sp+4h] [bp-84h]
  string lk; // [sp+4h] [bp-84h]
  string ll; // [sp+4h] [bp-84h]
  string lm; // [sp+4h] [bp-84h]
  string ln; // [sp+4h] [bp-84h]
  string lo; // [sp+4h] [bp-84h]
  string lp; // [sp+4h] [bp-84h]
  string lq; // [sp+4h] [bp-84h]
  string lr; // [sp+4h] [bp-84h]
  string ls; // [sp+4h] [bp-84h]
  string lt; // [sp+4h] [bp-84h]
  string lu; // [sp+4h] [bp-84h]
  string lv; // [sp+4h] [bp-84h]
  string lw; // [sp+4h] [bp-84h]
  string lx; // [sp+4h] [bp-84h]
  string ly; // [sp+4h] [bp-84h]
  string lz; // [sp+4h] [bp-84h]
  string lba; // [sp+4h] [bp-84h]
  uint32 l_4; // [sp+8h] [bp-80h]
  int64 v40; // [sp+14h] [bp-74h]
  char v41; // [sp+1Dh] [bp-6Bh]
  bool spinning; // [sp+1Eh] [bp-6Ah]
  bool blocked; // [sp+1Fh] [bp-69h]
  int64 now_low4; // [sp+20h] [bp-68h]
  unsigned int v45; // [sp+28h] [bp-60h]
  unsigned int v46; // [sp+2Ch] [bp-5Ch]
  unsigned int v47; // [sp+30h] [bp-58h]
  uint32 v48; // [sp+34h] [bp-54h]
  int i; // [sp+38h] [bp-50h]
  uint32 h; // [sp+3Ch] [bp-4Ch]
  signed __int64 v51; // [sp+40h] [bp-48h]
  unsigned int throwing; // [sp+40h] [bp-48h]
  int v53; // [sp+48h] [bp-40h]
  __int32 v54; // [sp+48h] [bp-40h]
  int32 runqsize; // [sp+4Ch] [bp-3Ch]
  int32 v56; // [sp+50h] [bp-38h]
  int32 dying; // [sp+50h] [bp-38h]
  int32 nmidle; // [sp+54h] [bp-34h]
  int32 v59; // [sp+54h] [bp-34h]
  int32 stopwait; // [sp+58h] [bp-30h]
  int32 locks; // [sp+58h] [bp-30h]
  uint32 v; // [sp+5Ch] [bp-2Ch]
  int v_4; // [sp+60h] [bp-28h]
  int32 v_4a; // [sp+60h] [bp-28h]
  int nmfreed; // [sp+64h] [bp-24h]
  uint32 schedtick; // [sp+64h] [bp-24h]
  unsigned int goid_high; // [sp+64h] [bp-24h]
  unsigned int v68; // [sp+64h] [bp-24h]
  int mnext; // [sp+68h] [bp-20h]
  int v70; // [sp+68h] [bp-20h]
  uint32 status; // [sp+68h] [bp-20h]
  int64 v72; // [sp+68h] [bp-20h]
  int64 id; // [sp+68h] [bp-20h]
  unsigned int goid; // [sp+68h] [bp-20h]
  unsigned int v75; // [sp+68h] [bp-20h]
  int v76; // [sp+6Ch] [bp-1Ch]
  int32 nmidlelocked; // [sp+6Ch] [bp-1Ch]
  int32 n; // [sp+6Ch] [bp-1Ch]
  int v79; // [sp+6Ch] [bp-1Ch]
  int32 mallocing; // [sp+6Ch] [bp-1Ch]
  runtime_p_0 *v81; // [sp+70h] [bp-18h]
  runtime_m_0 *v82; // [sp+74h] [bp-14h]
  uint8 *s; // [sp+78h] [bp-10h]
  unsigned int s_4; // [sp+7Ch] [bp-Ch]
  int *s_4a; // [sp+7Ch] [bp-Ch]
  runtime_p_0 **v86; // [sp+84h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_nanotime1();
  now_low4 = l;
  if ( HIDWORD(runtime_starttime) == 0 && (_DWORD)runtime_starttime == 0 )
  {
    runtime_starttime = l;
  }

  runtime_lock2(&runtime_sched.lock);
  internal_runtime_atomic_Loadint32();
  v47 = HIDWORD(l);
  v76 = SHIDWORD(l) >> 31;
  mnext = runtime_sched.mnext;
  nmfreed = runtime_sched.nmfreed;
  internal_runtime_atomic_Loadint32();
  v46 = HIDWORD(l);
  v_4 = SHIDWORD(l) >> 31;
  internal_runtime_atomic_Load();
  v45 = HIDWORD(l);
  v40 = runtime_int64div(now_low4 - runtime_starttime, 1000000);
  nmidle = runtime_sched.nmidle;
  v56 = runtime_sched.nmidle >> 31;
  runqsize = runtime_sched.runqsize;
  runtime_printlock();
  la.str = (uint8 *)"SCHED ";
  la.len = 6;
  runtime_printstring(la);
  runtime_printint(v40);
  lb.str = (uint8 *)"ms: gomaxprocs=";
  lb.len = 15;
  runtime_printstring(lb);
  runtime_printint(runtime_gomaxprocs);
  lc.str = (uint8 *)" idleprocs=";
  lc.len = 11;
  runtime_printstring(lc);
  runtime_printint(__SPAIR64__(v76, v47));
  ld.str = (uint8 *)" threads=";
  ld.len = 9;
  runtime_printstring(ld);
  runtime_printint(mnext - nmfreed);
  le.str = (uint8 *)" spinningthreads=";
  le.len = 17;
  runtime_printstring(le);
  runtime_printint(__SPAIR64__(v_4, v46));
  lf.str = (uint8 *)" needspinning=";
  lf.len = 14;
  runtime_printstring(lf);
  runtime_printuint(v45);
  lg.str = (uint8 *)" idlethreads=";
  lg.len = 13;
  runtime_printstring(lg);
  runtime_printint(__SPAIR64__(v56, nmidle));
  lh.str = (uint8 *)" runqueue=";
  lh.len = 10;
  runtime_printstring(lh);
  runtime_printint(runqsize);
  runtime_printunlock();
  v3 = detailed;
  if ( detailed )
  {
    internal_runtime_atomic_Load8();
    v70 = (unsigned __int8)l_4;
    internal_runtime_atomic_Load8();
    nmidlelocked = runtime_sched.nmidlelocked;
    v_4a = runtime_sched.nmidlelocked >> 31;
    stopwait = runtime_sched.stopwait;
    v59 = runtime_sched.stopwait >> 31;
    v41 = l_4;
    runtime_printlock();
    li.str = (uint8 *)" gcwaiting=";
    li.len = 11;
    runtime_printstring(li);
    runtime_printbool(v70 != 0);
    lj.str = (uint8 *)" nmidlelocked=";
    lj.len = 14;
    runtime_printstring(lj);
    runtime_printint(__SPAIR64__(v_4a, nmidlelocked));
    lk.str = (uint8 *)" stopwait=";
    lk.len = 10;
    runtime_printstring(lk);
    runtime_printint(__SPAIR64__(v59, stopwait));
    ll.str = (uint8 *)" sysmonwait=";
    ll.len = 12;
    runtime_printstring(ll);
    runtime_printbool(v41 != 0);
    runtime_printnl();
    runtime_printunlock();
    v3 = detailed;
  }

  array = runtime_allp.array;
  v86 = runtime_allp.array;
  len = runtime_allp.len;
  v53 = runtime_allp.len;
  v6 = 0;
  while ( v6 < len )
  {
    i = v6;
    v81 = array[v6];
    s_4 = v81->m;
    internal_runtime_atomic_Load();
    h = l_4;
    internal_runtime_atomic_Load();
    v48 = l_4;
    if ( detailed )
    {
      status = v81->status;
      schedtick = v81->schedtick;
      v = v81->syscalltick;
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"P\x8A0" | 0x300000000LL));
      runtime_printint(i);
      lm.str = (uint8 *)": status=";
      lm.len = 9;
      runtime_printstring(lm);
      runtime_printuint(status);
      ln.str = (uint8 *)" schedtick=";
      ln.len = 11;
      runtime_printstring(ln);
      runtime_printuint(schedtick);
      lo.str = (uint8 *)" syscalltick=";
      lo.len = 13;
      runtime_printstring(lo);
      runtime_printuint(v);
      runtime_printstring((string)(*(unsigned int *)"\xFC\x890" | 0x300000000LL));
      runtime_printunlock();
      if ( s_4 )
      {
        v72 = *(_QWORD *)(s_4 + 128);
        runtime_printlock();
        runtime_printint(v72);
      }
      else
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)"\x8A\x890" | 0x300000000LL));
      }

      runtime_printunlock();
      n = v81->gFree.n;
      HIDWORD(v51) = v81->timers.heap.len;
      runtime_printlock();
      lp.str = (uint8 *)" runqsize=";
      lp.len = 10;
      runtime_printstring(lp);
      runtime_printuint(v48 - h);
      lq.str = (uint8 *)" gfreecnt=";
      lq.len = 10;
      runtime_printstring(lq);
      runtime_printint(n);
      lr.str = (uint8 *)" timerslen=";
      lr.len = 11;
      runtime_printstring(lr);
      runtime_printint(v51 >> 32);
      runtime_printnl();
      runtime_printunlock();
      v7 = i;
    }
    else
    {
      runtime_printlock();
      runtime_printsp();
      runtime_printunlock();
      if ( !i )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_5C6AC | 0x100000000LL));
        runtime_printunlock();
      }

      runtime_printlock();
      runtime_printuint(v48 - h);
      runtime_printunlock();
      v7 = i;
      if ( i == runtime_allp.len - 1 )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
        runtime_printunlock();
        v7 = i;
      }
    }

    v6 = v7 + 1;
    v3 = detailed;
    array = v86;
    len = v53;
  }

  if ( v3 )
  {
    for ( j = runtime_allm; j; j = v82->alllink )
    {
      v82 = j;
      id = j->id;
      s_4a = (int *)j->p;
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"S\x8A0" | 0x300000000LL));
      runtime_printint(id);
      runtime_printstring((string)(*(unsigned int *)"'\x8C0" | 0x400000000LL));
      runtime_printunlock();
      if ( s_4a )
      {
        v79 = *s_4a;
        runtime_printlock();
        runtime_printint(v79);
      }
      else
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)"\x8A\x890" | 0x300000000LL));
      }

      runtime_printunlock();
      runtime_printlock();
      ls.str = (uint8 *)" curg=";
      ls.len = 6;
      runtime_printstring(ls);
      runtime_printunlock();
      curg = v82->curg;
      if ( curg )
      {
        goid = curg->goid;
        goid_high = HIDWORD(curg->goid);
        runtime_printlock();
        runtime_printuint(__PAIR64__(goid_high, goid));
      }
      else
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)"\x8A\x890" | 0x300000000LL));
      }

      runtime_printunlock();
      mallocing = v82->mallocing;
      throwing = v82->throwing;
      s = v82->preemptoff.str;
      v54 = v82->preemptoff.len;
      locks = v82->locks;
      dying = v82->dying;
      spinning = v82->spinning;
      blocked = v82->blocked;
      runtime_printlock();
      lt.str = (uint8 *)" mallocing=";
      lt.len = 11;
      runtime_printstring(lt);
      runtime_printint(mallocing);
      lu.str = (uint8 *)" throwing=";
      lu.len = 10;
      runtime_printstring(lu);
      runtime_printuint(throwing);
      lv.str = (uint8 *)" preemptoff=";
      lv.len = 12;
      runtime_printstring(lv);
      runtime_printstring((string)__PAIR64__(v54, (unsigned int)s));
      lw.str = (uint8 *)" locks=";
      lw.len = 7;
      runtime_printstring(lw);
      runtime_printint(locks);
      lx.str = (uint8 *)" dying=";
      lx.len = 7;
      runtime_printstring(lx);
      runtime_printint(dying);
      ly.str = (uint8 *)" spinning=";
      ly.len = 10;
      runtime_printstring(ly);
      runtime_printbool(spinning);
      lz.str = (uint8 *)" blocked=";
      lz.len = 9;
      runtime_printstring(lz);
      runtime_printbool(blocked);
      lba.str = (uint8 *)" lockedg=";
      lba.len = 9;
      runtime_printstring(lba);
      runtime_printunlock();
      lockedg = v82->lockedg;
      if ( lockedg )
      {
        v75 = *(_DWORD *)(lockedg + 84);
        v68 = *(_DWORD *)(lockedg + 88);
        runtime_printlock();
        runtime_printuint(__PAIR64__(v68, v75));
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

    runtime_forEachG((func_ptr_runtime_g)&off_3236C0);
    runtime_unlock2(&runtime_sched.lock);
  }
  else
  {
    runtime_unlock2(&runtime_sched.lock);
  }
}
