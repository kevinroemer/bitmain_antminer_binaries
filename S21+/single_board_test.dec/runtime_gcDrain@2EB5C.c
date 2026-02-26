// runtime.gcDrain
void __gostk runtime_gcDrain(runtime_gcWork *gcw, int flags)
{
  int v2; // r10
  int v3; // r1
  runtime_gcWork *v4; // r2
  unsigned int heapScanWork; // r3
  unsigned int heapScanWork_high; // r4
  char v7; // r5
  unsigned __int64 v8; // r6
  bool v9; // cf
  char (__gostk **v10)(); // r0
  runtime_g_0 *v11; // r8
  _BOOL4 v12; // r1
  char id; // t1
  _ptr_runtime_workbuf wbuf1; // r12
  signed __int32 nobj; // lr
  unsigned int v16; // lr
  uintptr v17; // r1
  uintptr v18; // r0
  int v19; // r4
  unsigned int v20; // r8
  unsigned int v21; // r0
  unsigned int v22; // r1
  unsigned int v23; // r3
  unsigned int v24; // r4
  unsigned int v25; // r3
  unsigned __int64 v26; // kr00_8
  int v27; // r9
  _BOOL4 v28; // r1
  char v29; // t1
  int v30; // r0
  runtime_gcWork *w; // [sp+4h] [bp-4Ch]
  unsigned __int8 wa; // [sp+4h] [bp-4Ch]
  string wb; // [sp+4h] [bp-4Ch]
  char i; // [sp+8h] [bp-48h]
  uintptr ia; // [sp+8h] [bp-48h]
  uintptr ib; // [sp+8h] [bp-48h]
  char v37; // [sp+10h] [bp-40h]
  uint32 markrootNext; // [sp+1Ch] [bp-34h]
  int64 v39; // [sp+20h] [bp-30h]
  unsigned __int64 v40; // [sp+20h] [bp-30h]
  unsigned __int64 v41; // [sp+20h] [bp-30h]
  unsigned __int64 j; // [sp+28h] [bp-28h]
  unsigned int v43; // [sp+3Ch] [bp-14h]
  unsigned int v44; // [sp+40h] [bp-10h]
  runtime_g_0 *gp; // [sp+44h] [bp-Ch]
  func_bool check; // [sp+48h] [bp-8h]
  runtime_p_0 *pp; // [sp+4Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !runtime_writeBarrier.enabled )
  {
    wb.str = (uint8 *)"gcDrain phase incorrect";
    wb.len = 23;
    runtime_throw(wb);
  }

  v4 = gcw;
  heapScanWork = gcw->heapScanWork;
  heapScanWork_high = HIDWORD(gcw->heapScanWork);
  v7 = flags;
  if ( (flags & 0xC) != 0 )
  {
    LODWORD(v8) = heapScanWork + 100000;
    if ( (flags & 4) != 0 )
    {
      v9 = __CFADD__(heapScanWork, 100000);
      v10 = &off_32369C;
    }
    else
    {
      v9 = __CFADD__(heapScanWork, 100000);
      if ( (flags & 8) != 0 )
      {
        v10 = off_323698;
      }
      else
      {
        v10 = nullptr;
      }
    }

    HIDWORD(v8) = v9 + heapScanWork_high;
  }
  else
  {
    v8 = 9223372036854775807LL;
    v10 = nullptr;
  }

  check = (func_bool)v10;
  v11 = *(runtime_g_0 **)(*(_DWORD *)(v2 + 24) + 108);
  gp = v11;
  pp = (runtime_p_0 *)v11->m->p;
  if ( runtime_work.markrootJobs <= runtime_work.markrootNext )
  {
    while ( 1 )
    {
LABEL_xEC70:
      v40 = __PAIR64__(heapScanWork_high, heapScanWork);
      if ( v11->preempt )
      {
        if ( (v7 & 1) != 0 )
        {
          v12 = 1;
        }
        else
        {
          internal_runtime_atomic_Load8();
          if ( i )
          {
            v4 = gcw;
            heapScanWork = v40;
            v12 = 1;
          }
          else
          {
            id = pp->id;
            v4 = gcw;
            v12 = pp->runSafePointFn != 0;
            heapScanWork = v40;
          }
        }
      }
      else
      {
        v12 = 0;
      }

      if ( v12 )
      {
        break;
      }

      if ( HIDWORD(runtime_work.full) == 0 && LODWORD(runtime_work.full) == 0 )
      {
        runtime__ptr_gcWork_balance(v4);
        v4 = gcw;
        heapScanWork = v40;
      }

      wbuf1 = v4->wbuf1;
      if ( v4->wbuf1 && (nobj = wbuf1->workbufhdr.nobj) != 0 )
      {
        v16 = nobj - 1;
        wbuf1->workbufhdr.nobj = v16;
        if ( v16 >= 508 )
        {
          runtime_panicIndex();
        }

        v17 = wbuf1->obj[v16];
      }
      else
      {
        v17 = 0;
      }

      if ( !v17 )
      {
        ia = runtime__ptr_gcWork_tryGet(v4);
        v18 = ia;
        if ( !ia )
        {
          runtime_wbBufFlush();
          ib = runtime__ptr_gcWork_tryGet(gcw);
          v18 = ib;
        }

        v4 = gcw;
        heapScanWork = v40;
        v17 = v18;
      }

      if ( !v17 )
      {
        break;
      }

      runtime_scanobject(v17, v4);
      if ( LODWORD(gcw->heapScanWork) >= 2000 && HIDWORD(gcw->heapScanWork) == 0 || SHIDWORD(gcw->heapScanWork) > 0 )
      {
        w = (runtime_gcWork *)&runtime_gcController.heapScanWork;
        i = gcw->heapScanWork;
        internal_runtime_atomic_Xaddint64();
        if ( (flags & 2) != 0 )
        {
          runtime_gcFlushBgCredit(gcw->heapScanWork - v40);
          v21 = 0;
          v22 = 0;
        }
        else
        {
          v21 = heapScanWork_high;
          v22 = v40;
        }

        v4 = gcw;
        v23 = gcw->heapScanWork;
        v24 = HIDWORD(gcw->heapScanWork);
        gcw->heapScanWork = 0;
        v26 = v8 - __PAIR64__(v24, v23);
        v19 = (v8 - __PAIR64__(v24, v23)) >> 32;
        v25 = v26;
        if ( v19 == 0 && (_DWORD)v26 == 0 || v19 < 0 )
        {
          v20 = v26 + 100000;
          if ( check )
          {
            v44 = v22;
            v43 = v21;
            (*check)();
            v22 = v44;
            v4 = gcw;
            v25 = v26;
            v20 = v26 + 100000;
            v27 = (unsigned __int8)w;
            v21 = v43;
          }
          else
          {
            v27 = 0;
          }

          if ( v27 )
          {
            heapScanWork_high = v21;
            heapScanWork = v22;
            break;
          }

          v19 = (__PAIR64__(v19, v25) + 100000) >> 32;
        }
        else
        {
          v20 = v26;
        }
      }
      else
      {
        v4 = gcw;
        v19 = HIDWORD(v8);
        v20 = v8;
        v21 = HIDWORD(v40);
        v22 = v40;
      }

      v7 = flags;
      v8 = __PAIR64__(v19, v20);
      heapScanWork_high = v21;
      heapScanWork = v22;
      v11 = gp;
    }
  }
  else
  {
    v39 = gcw->heapScanWork;
    for ( j = v8; ; v8 = j )
    {
      if ( v11->preempt )
      {
        if ( (v7 & 1) != 0 )
        {
          v28 = 1;
        }
        else
        {
          internal_runtime_atomic_Load8();
          if ( i )
          {
            v4 = gcw;
            heapScanWork_high = HIDWORD(v39);
            heapScanWork = v39;
            v7 = flags;
            v8 = j;
            v11 = gp;
            v28 = 1;
          }
          else
          {
            v29 = pp->id;
            v4 = gcw;
            heapScanWork_high = HIDWORD(v39);
            v7 = flags;
            v8 = j;
            v11 = gp;
            v28 = pp->runSafePointFn != 0;
            heapScanWork = v39;
          }
        }
      }
      else
      {
        v28 = 0;
      }

      if ( v28 )
      {
        goto LABEL_xEC70;
      }

      do
      {
        markrootNext = runtime_work.markrootNext;
        i = runtime_work.markrootNext;
        internal_runtime_atomic_Cas();
      }
      while ( !v37 );

      if ( markrootNext >= runtime_work.markrootJobs )
      {
        v4 = gcw;
        heapScanWork_high = HIDWORD(v39);
        heapScanWork = v39;
        v7 = flags;
        v8 = j;
        v11 = gp;
        goto LABEL_xEC70;
      }

      v37 = runtime_markroot(gcw, markrootNext, (flags & 2) != 0);
      if ( check )
      {
        (*check)();
        v30 = wa;
      }
      else
      {
        v30 = 0;
      }

      if ( v30 )
      {
        break;
      }

      v7 = flags;
      v11 = gp;
      v4 = gcw;
      heapScanWork_high = HIDWORD(v39);
      heapScanWork = v39;
    }

    v4 = gcw;
    heapScanWork_high = HIDWORD(v39);
    heapScanWork = v39;
  }

  if ( LODWORD(v4->heapScanWork) != 0 && HIDWORD(v4->heapScanWork) == 0 || SHIDWORD(v4->heapScanWork) > 0 )
  {
    v41 = __PAIR64__(heapScanWork_high, heapScanWork);
    internal_runtime_atomic_Xaddint64();
    if ( (flags & 2) != 0 )
    {
      runtime_gcFlushBgCredit(gcw->heapScanWork - v41);
    }

    gcw->heapScanWork = 0;
  }
}
