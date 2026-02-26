// runtime.gcAssistAlloc1
void __gostk runtime_gcAssistAlloc1(runtime_g_0 *gp, int64 scanWork)
{
  runtime_g_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_g_0 *v5; // r0
  char lo; // t1
  void *param; // r1
  runtime_g_0 *v8; // r1
  unsigned int p; // r1
  int64 v10; // kr08_8
  char v11; // t1
  uint32 nproc; // r0
  char *v13; // r0
  char v14; // t1
  runtime_g_0 *v15; // r0
  runtime_limiterEvent_1 *v16; // r0
  int value; // r3
  int value_high; // r4
  int64 scanWorka; // [sp+4h] [bp-54h]
  int64 scanWorkb; // [sp+4h] [bp-54h]
  int64 scanWorkc; // [sp+4h] [bp-54h]
  int64 scanWorkd; // [sp+4h] [bp-54h]
  int64 scanWorke; // [sp+4h] [bp-54h]
  int64 scanWorkf; // [sp+4h] [bp-54h]
  int64 scanWorkg; // [sp+4h] [bp-54h]
  int64 scanWorkh; // [sp+4h] [bp-54h]
  int64 scanWork_4; // [sp+8h] [bp-50h]
  _BYTE v28[12]; // [sp+Ch] [bp-4Ch]
  uint64 v29; // [sp+Ch] [bp-4Ch]
  char v30; // [sp+10h] [bp-48h]
  bool trackLimiterEvent; // [sp+1Bh] [bp-3Dh]
  unsigned int now_low4; // [sp+1Ch] [bp-3Ch]
  unsigned int v33; // [sp+24h] [bp-34h]
  double assistBytesPerWork; // [sp+2Ch] [bp-2Ch]
  uint32 decnwait; // [sp+44h] [bp-14h]
  uint32 incnwait; // [sp+48h] [bp-10h]
  unsigned int gcAssistBytes_high; // [sp+4Ch] [bp-Ch]
  unsigned int v; // [sp+50h] [bp-8h]
  uint32 va; // [sp+50h] [bp-8h]
  uint32 vb; // [sp+50h] [bp-8h]
  runtime_limiterEvent_1 *v_4; // [sp+54h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 12);
  v5 = gp;
  lo = gp->stack.lo;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    param = gp->param;
    runtime_gcWriteBarrier1();
    *v2 = v8;
  }

  v5->param = nullptr;
  LODWORD(scanWorka) = &runtime_gcBlackenEnabled;
  internal_runtime_atomic_Load();
  if ( !HIDWORD(scanWorka) )
  {
    gp->gcAssistBytes = 0;
    return;
  }

  runtime_nanotime1();
  p = gp->m->p;
  v10 = scanWorka;
  v11 = *(_BYTE *)p;
  trackLimiterEvent = runtime__ptr_limiterEvent_start((runtime_limiterEvent_1 *)(p + 2392), 2u, scanWorka);
  do
  {
    decnwait = runtime_work.nwait - 1;
    internal_runtime_atomic_Cas();
  }
  while ( !v30 );

  nproc = runtime_work.nproc;
  if ( runtime_work.nproc == decnwait )
  {
LABEL_xDAC4:
    vb = nproc;
    runtime_printlock();
    LODWORD(scanWorkf) = "runtime: work.nwait = ";
    HIDWORD(scanWorkf) = 22;
    runtime_printstring((string)scanWorkf);
    runtime_printuint(decnwait);
    LODWORD(scanWorkg) = " work.nproc= ";
    HIDWORD(scanWorkg) = 13;
    runtime_printstring((string)scanWorkg);
    runtime_printuint(vb);
    runtime_printnl();
    runtime_printunlock();
    LODWORD(scanWorkh) = "nwait > work.nprocs";
    HIDWORD(scanWorkh) = 19;
    runtime_throw((string)scanWorkh);
  }

  runtime_casGToWaitingForGC(gp, 2u, 1u);
  v13 = *(char **)(*(_DWORD *)(v3 + 24) + 116);
  v14 = *v13;
  *(_QWORD *)&v28[4] = runtime_gcDrainN((runtime_gcWork *)(v13 + 2412), scanWork);
  runtime_casgstatus(gp, 4u, 2u);
  internal_runtime_atomic_Load64();
  assistBytesPerWork = *(double *)&scanWork_4;
  *(double *)v28 = runtime_int64tofloat64(*(int64 *)&v28[4]);
  v = gp->gcAssistBytes;
  gcAssistBytes_high = HIDWORD(gp->gcAssistBytes);
  v29 = runtime_float64toint64(assistBytesPerWork * *(double *)v28);
  LODWORD(gp->gcAssistBytes) = v + v29 + 1;
  HIDWORD(gp->gcAssistBytes) = __CFADD__(v + v29, 1) + ((__PAIR64__(gcAssistBytes_high, v) + v29) >> 32);
  do
  {
    LODWORD(scanWorkb) = &runtime_work.nwait;
    HIDWORD(scanWorkb) = runtime_work.nwait;
    incnwait = runtime_work.nwait + 1;
    internal_runtime_atomic_Cas();
  }
  while ( !BYTE4(v29) );

  if ( runtime_work.nproc < incnwait )
  {
    va = runtime_work.nproc;
    runtime_printlock();
    LODWORD(scanWorkc) = "runtime: work.nwait= ";
    HIDWORD(scanWorkc) = 21;
    runtime_printstring((string)scanWorkc);
    runtime_printuint(incnwait);
    LODWORD(scanWorkd) = " work.nproc= ";
    HIDWORD(scanWorkd) = 13;
    runtime_printstring((string)scanWorkd);
    runtime_printuint(va);
    runtime_printnl();
    runtime_printunlock();
    LODWORD(scanWorke) = "work.nwait > work.nproc";
    HIDWORD(scanWorke) = 23;
    runtime_throw((string)scanWorke);
    goto LABEL_xDAC4;
  }

  if ( runtime_work.nproc == incnwait )
  {
    BYTE4(scanWorkb) = runtime_gcMarkWorkAvailable(nullptr);
    if ( !BYTE4(scanWorkb) )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v15 = gp;
        *v2 = gp;
        v2[1] = (runtime_g_0 *)gp->param;
      }
      else
      {
        v15 = gp;
      }

      v15->param = v15;
    }
  }

  runtime_nanotime1();
  v16 = (runtime_limiterEvent_1 *)gp->m->p;
  v33 = HIDWORD(scanWorkb);
  now_low4 = scanWorkb;
  v_4 = v16;
  value = v16[297].stamp.value;
  value_high = HIDWORD(v16[297].stamp.value);
  LODWORD(v16[297].stamp.value) = value + scanWorkb - v10;
  HIDWORD(v16[297].stamp.value) = ((unsigned __int64)(scanWorkb - v10) >> 32)
                                + __CFADD__(value, scanWorkb - v10)
                                + value_high;
  if ( trackLimiterEvent )
  {
    runtime__ptr_limiterEvent_stop(v16 + 299, 2u, scanWorkb);
    v16 = v_4;
  }

  if ( SHIDWORD(v16[297].stamp.value) > 0 || HIDWORD(v16[297].stamp.value) == 0 && LODWORD(v16[297].stamp.value) > 5000 )
  {
    internal_runtime_atomic_Xaddint64();
    runtime__ptr_gcCPULimiterState_update(&runtime_gcCPULimiter, __SPAIR64__(v33, now_low4));
    LODWORD(v_4[297].stamp.value) = 0;
    HIDWORD(v_4[297].stamp.value) = 0;
  }
}
