// runtime.gcDrainN
int64 __gostk runtime_gcDrainN(runtime_gcWork *gcw, int64 scanWork)
{
  int v2; // r10
  int v3; // r1
  runtime_gcWork *v4; // r2
  int heapScanWork; // r3
  runtime_g_0 *v6; // r5
  bool v7; // cf
  int v8; // r3
  int v9; // r4
  unsigned int v10; // r7
  int v11; // r8
  _BOOL4 v12; // r0
  _ptr_runtime_workbuf wbuf1; // r9
  signed __int32 nobj; // r12
  uintptr v15; // r0
  runtime_gcWork *v16; // r0
  int v17; // r2
  int v18; // r1
  unsigned int v19; // r1
  unsigned int heapScanWork_high; // r2
  unsigned __int64 v21; // kr08_8
  string w; // [sp+4h] [bp-24h]
  char i; // [sp+8h] [bp-20h]
  uintptr ia; // [sp+8h] [bp-20h]
  uintptr ib; // [sp+8h] [bp-20h]
  int64 v26; // [sp+10h] [bp-18h]
  unsigned __int64 v27; // [sp+18h] [bp-10h]
  uint32 markrootNext; // [sp+20h] [bp-8h]
  runtime_g_0 *gp; // [sp+24h] [bp-4h]
  int64 result; // [sp+38h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 12);
  if ( !runtime_writeBarrier.enabled )
  {
    w.str = (uint8 *)"gcDrainN phase incorrect";
    w.len = 24;
    runtime_throw(w);
  }

  v4 = gcw;
  heapScanWork = gcw->heapScanWork;
  v6 = *(runtime_g_0 **)(*(_DWORD *)(v2 + 24) + 108);
  gp = v6;
  v7 = heapScanWork == 0;
  v8 = -heapScanWork;
  v9 = -(HIDWORD(gcw->heapScanWork) + !v7);
  v10 = scanWork;
  v11 = HIDWORD(scanWork);
  while ( 1 )
  {
    v27 = __PAIR64__(v9, v8);
    if ( v6->preempt )
    {
      v12 = 0;
    }
    else
    {
      internal_runtime_atomic_Load8();
      v12 = i == 0;
      v4 = gcw;
      v8 = v27;
      v10 = scanWork;
      v11 = HIDWORD(scanWork);
    }

    if ( !v12
      || !((v8 + LODWORD(v4->heapScanWork) < v10) & (v11 == (__PAIR64__(v9, v8) + v4->heapScanWork) >> 32)
         | (v11 > (int)((__PAIR64__(v9, v8) + v4->heapScanWork) >> 32))) )
    {
      break;
    }

    if ( HIDWORD(runtime_work.full) == 0 && LODWORD(runtime_work.full) == 0 )
    {
      runtime__ptr_gcWork_balance(v4);
      v4 = gcw;
      v8 = v27;
    }

    wbuf1 = v4->wbuf1;
    if ( v4->wbuf1 && (nobj = wbuf1->workbufhdr.nobj) != 0 )
    {
      wbuf1->workbufhdr.nobj = nobj - 1;
      if ( (unsigned int)(nobj - 1) >= 508 )
      {
        runtime_panicIndex();
      }

      v15 = *(&wbuf1->workbufhdr.nobj + nobj);
    }
    else
    {
      v15 = 0;
    }

    if ( !v15 )
    {
      ia = runtime__ptr_gcWork_tryGet(v4);
      v15 = ia;
      if ( !ia )
      {
        runtime_wbBufFlush();
        ib = runtime__ptr_gcWork_tryGet(gcw);
        v15 = ib;
      }

      v4 = gcw;
      v8 = v27;
    }

    if ( v15 )
    {
      runtime_scanobject(v15, v4);
      v16 = gcw;
      if ( LODWORD(gcw->heapScanWork) >= 2000 && HIDWORD(gcw->heapScanWork) == 0 || SHIDWORD(gcw->heapScanWork) > 0 )
      {
        i = gcw->heapScanWork;
        internal_runtime_atomic_Xaddint64();
        v16 = gcw;
        v19 = gcw->heapScanWork;
        heapScanWork_high = HIDWORD(gcw->heapScanWork);
        gcw->heapScanWork = 0;
        v21 = v27 + __PAIR64__(heapScanWork_high, v19);
        v17 = (v27 + __PAIR64__(heapScanWork_high, v19)) >> 32;
        v18 = v21;
      }
      else
      {
        v17 = HIDWORD(v27);
        v18 = v27;
      }
    }
    else
    {
      if ( runtime_work.markrootJobs <= runtime_work.markrootNext )
      {
        break;
      }

      do
      {
        markrootNext = runtime_work.markrootNext;
        internal_runtime_atomic_Cas();
      }
      while ( !(_BYTE)v26 );

      if ( markrootNext >= runtime_work.markrootJobs )
      {
        v4 = gcw;
        v8 = v27;
        break;
      }

      v26 = runtime_markroot(gcw, markrootNext, 0);
      v17 = (v27 + v26) >> 32;
      v18 = v27 + v26;
      v16 = gcw;
    }

    v10 = scanWork;
    v6 = gp;
    v11 = HIDWORD(scanWork);
    v9 = v17;
    v8 = v18;
    v4 = v16;
  }

  LODWORD(result) = v8 + LODWORD(v4->heapScanWork);
  HIDWORD(result) = result;
  return result;
}
