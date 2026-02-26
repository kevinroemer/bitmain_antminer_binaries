// runtime.gcMark
void __gostk runtime_gcMark(int64 startTime_low4)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  uint64 full; // kr00_8
  int v5; // r0
  runtime_p_0 **array; // r0
  int len; // r1
  int v8; // r2
  runtime_p_0 *v9; // r4
  char id; // t1
  _ptr_runtime_workbuf wbuf1; // r1
  runtime_p_0 **v12; // r0
  int v13; // r1
  int i; // r2
  runtime_mcache_0 *mcache; // r3
  _ptr_runtime_workbuf v16; // r1
  _ptr_runtime_workbuf wbuf2; // r0
  string w; // [sp+4h] [bp-44h]
  string wa; // [sp+4h] [bp-44h]
  string wb; // [sp+4h] [bp-44h]
  string wc; // [sp+4h] [bp-44h]
  string wd; // [sp+4h] [bp-44h]
  string we; // [sp+4h] [bp-44h]
  string wf; // [sp+4h] [bp-44h]
  string wg; // [sp+4h] [bp-44h]
  string wh; // [sp+4h] [bp-44h]
  string wi; // [sp+4h] [bp-44h]
  string wj; // [sp+4h] [bp-44h]
  string wk; // [sp+4h] [bp-44h]
  string wl; // [sp+4h] [bp-44h]
  string wm; // [sp+4h] [bp-44h]
  interface__0 wn; // [sp+4h] [bp-44h]
  string wo; // [sp+4h] [bp-44h]
  bool flushedWork; // [sp+13h] [bp-35h]
  int nStackRoots; // [sp+14h] [bp-34h]
  int v36; // [sp+18h] [bp-30h]
  int nSpanRoots; // [sp+1Ch] [bp-2Ch]
  uint32 markrootJobs; // [sp+20h] [bp-28h]
  uint32 markrootNext; // [sp+24h] [bp-24h]
  int v40; // [sp+28h] [bp-20h]
  int v41; // [sp+28h] [bp-20h]
  int32 v; // [sp+2Ch] [bp-1Ch]
  int va; // [sp+2Ch] [bp-1Ch]
  int v_4; // [sp+30h] [bp-18h]
  int v_4a; // [sp+30h] [bp-18h]
  int v46; // [sp+34h] [bp-14h]
  signed __int32 nobj; // [sp+34h] [bp-14h]
  signed __int32 v48; // [sp+34h] [bp-14h]
  int nDataRoots; // [sp+34h] [bp-14h]
  runtime_p_0 **v50; // [sp+44h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_gcphase != 2 )
  {
LABEL_xA3D8:
    wo.str = (uint8 *)"in gcMark expecting to see gcphase as _GCmarktermination";
    wo.len = 56;
    runtime_throw(wo);
  }

  runtime_work.tstart = startTime_low4;
  full = runtime_work.full;
  if ( HIDWORD(runtime_work.full) != 0
    || LODWORD(runtime_work.full) != 0
    || runtime_work.markrootJobs > runtime_work.markrootNext )
  {
    markrootNext = runtime_work.markrootNext;
    markrootJobs = runtime_work.markrootJobs;
    nDataRoots = runtime_work.nDataRoots;
    va = runtime_work.nDataRoots >> 31;
    v_4a = runtime_work.nBSSRoots;
    v41 = runtime_work.nBSSRoots >> 31;
    nSpanRoots = runtime_work.nSpanRoots;
    v36 = runtime_work.nSpanRoots >> 31;
    nStackRoots = runtime_work.nStackRoots;
    runtime_printlock();
    wg.str = (uint8 *)"runtime: full=";
    wg.len = 14;
    runtime_printstring(wg);
    runtime_printhex(full);
    wh.str = (uint8 *)" next=";
    wh.len = 6;
    runtime_printstring(wh);
    runtime_printuint(markrootNext);
    wi.str = (uint8 *)" jobs=";
    wi.len = 6;
    runtime_printstring(wi);
    runtime_printuint(markrootJobs);
    wj.str = (uint8 *)" nDataRoots=";
    wj.len = 12;
    runtime_printstring(wj);
    runtime_printint(__SPAIR64__(va, nDataRoots));
    wk.str = (uint8 *)" nBSSRoots=";
    wk.len = 11;
    runtime_printstring(wk);
    runtime_printint(__SPAIR64__(v41, v_4a));
    wl.str = (uint8 *)" nSpanRoots=";
    wl.len = 12;
    runtime_printstring(wl);
    runtime_printint(__SPAIR64__(v36, nSpanRoots));
    wm.str = (uint8 *)" nStackRoots=";
    wm.len = 13;
    runtime_printstring(wm);
    runtime_printint(nStackRoots);
    runtime_printnl();
    runtime_printunlock();
    wn._type = (internal_abi_Type *)&RTYPE_string;
    wn.data = &stru_376060.hash0;
    runtime_gopanic(wn);
    goto LABEL_xA3D8;
  }

  if ( runtime_debug.gccheckmark > 0 )
  {
    runtime_gcMarkRootCheck();
  }

  runtime_work.stackRoots.len = 0;
  runtime_work.stackRoots.cap = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = v5;
  }

  runtime_work.stackRoots.array = nullptr;
  array = runtime_allp.array;
  v50 = runtime_allp.array;
  len = runtime_allp.len;
  v46 = runtime_allp.len;
  v8 = 0;
  while ( v8 < len )
  {
    v_4 = v8;
    v9 = array[v8];
    if ( runtime_debug.gccheckmark <= 0 )
    {
      id = v9->id;
      runtime__ptr_wbBuf_reset(&v9->wbBuf);
    }
    else
    {
      runtime_wbBufFlush1(v9);
    }

    wbuf1 = v9->gcw.wbuf1;
    if ( wbuf1 && (wbuf1->workbufhdr.nobj || v9->gcw.wbuf2->workbufhdr.nobj) )
    {
      runtime_printlock();
      v = v9->id;
      v40 = v9->id >> 31;
      flushedWork = v9->gcw.flushedWork;
      runtime_printlock();
      w.str = (uint8 *)"runtime: P ";
      w.len = 11;
      runtime_printstring(w);
      runtime_printint(__SPAIR64__(v40, v));
      wa.str = (uint8 *)" flushedWork ";
      wa.len = 13;
      runtime_printstring(wa);
      runtime_printbool(flushedWork);
      runtime_printunlock();
      v16 = v9->gcw.wbuf1;
      if ( v16 )
      {
        nobj = v16->workbufhdr.nobj;
        runtime_printlock();
        wb.str = (uint8 *)" wbuf1.n=";
        wb.len = 9;
        runtime_printstring(wb);
        runtime_printint(nobj);
      }
      else
      {
        runtime_printlock();
        wf.str = (uint8 *)" wbuf1=<nil>";
        wf.len = 12;
        runtime_printstring(wf);
      }

      runtime_printunlock();
      wbuf2 = v9->gcw.wbuf2;
      if ( !wbuf2 )
      {
        goto LABEL_xA200;
      }

      v48 = wbuf2->workbufhdr.nobj;
      runtime_printlock();
      wc.str = (uint8 *)" wbuf2.n=";
      wc.len = 9;
      runtime_printstring(wc);
      runtime_printint(v48);
      runtime_printunlock();
      while ( 1 )
      {
        runtime_printlock();
        runtime_printnl();
        runtime_printunlock();
        wd.str = (uint8 *)"P has cached GC work at end of mark termination";
        wd.len = 47;
        runtime_throw(wd);

LABEL_xA200:
        runtime_printlock();
        we.str = (uint8 *)" wbuf2=<nil>";
        we.len = 12;
        runtime_printstring(we);
        runtime_printunlock();
      }
    }

    runtime__ptr_gcWork_dispose(&v9->gcw);
    v8 = v_4 + 1;
    array = v50;
    len = v46;
  }

  v12 = runtime_allp.array;
  v13 = runtime_allp.len;
  for ( i = 0; i < v13; ++i )
  {
    mcache = v12[i]->mcache;
    if ( mcache )
    {
      mcache->scanAlloc = 0;
    }
  }

  runtime__ptr_gcControllerState_resetLive(&runtime_gcController, runtime_work.bytesMarked);
}
