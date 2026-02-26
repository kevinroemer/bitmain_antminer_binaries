// runtime.markroot
int64 __gostk runtime_markroot(runtime_gcWork *gcw, uint32 i, bool flushBgCredit)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // r0
  int m; // r2
  int v8; // r1
  int v9; // r0
  int k; // r2
  runtime_finblock *j; // r0
  internal_runtime_atomic_Int64_1 *p_stackScanWork; // r0
  int lo_low; // r11
  runtime_g_0 *v14; // r0
  int tstart_high; // r2
  int64 scanWork; // [sp+4h] [bp-58h]
  int64 scanWorka; // [sp+4h] [bp-58h]
  int64 scanWorkb; // [sp+4h] [bp-58h]
  int *scanWork_4; // [sp+8h] [bp-54h]
  int v20; // [sp+20h] [bp-3Ch]
  int v21; // [sp+24h] [bp-38h]
  int64 v22; // [sp+28h] [bp-34h] BYREF
  runtime_finblock *fb; // [sp+30h] [bp-2Ch]
  int v24; // [sp+34h] [bp-28h]
  uint32 v; // [sp+38h] [bp-24h]
  uint32 v_4; // [sp+3Ch] [bp-20h]
  int v27; // [sp+40h] [bp-1Ch]
  int v28; // [sp+44h] [bp-18h]
  runtime_g_0 *gp; // [sp+48h] [bp-14h]
  void (__gostk *v30)(); // [sp+4Ch] [bp-10h]
  runtime_g_0 *v31; // [sp+50h] [bp-Ch]
  int64 *v32; // [sp+54h] [bp-8h]
  runtime_gcWork *v33; // [sp+58h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v22 = 0;
  if ( i < runtime_work.baseData || i >= runtime_work.baseBSS )
  {
    if ( i < runtime_work.baseBSS || i >= runtime_work.baseSpans )
    {
      if ( i )
      {
        if ( i == 1 )
        {
          runtime_systemstack();
          p_stackScanWork = nullptr;
        }

        else if ( i < runtime_work.baseSpans || i >= runtime_work.baseStacks )
        {
          if ( i < runtime_work.baseStacks || i >= runtime_work.baseEnd )
          {
            runtime_printlock();
            v_4 = runtime_work.baseStacks;
            v = runtime_work.baseEnd;
            runtime_printlock();
            LODWORD(scanWork) = "runtime: markroot index ";
            HIDWORD(scanWork) = 24;
            runtime_printstring((string)scanWork);
            runtime_printuint(i);
            LODWORD(scanWorka) = " not in stack roots range [";
            HIDWORD(scanWorka) = 27;
            runtime_printstring((string)scanWorka);
            runtime_printuint(v_4);
            runtime_printstring((string)(*(unsigned int *)asc_2C92C | 0x200000000LL));
            runtime_printuint(v);
            runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
            runtime_printunlock();
            LODWORD(scanWorkb) = "markroot: bad index";
            HIDWORD(scanWorkb) = 19;
            runtime_throw((string)scanWorkb);
            goto LABEL_xC76C;
          }

          if ( runtime_work.stackRoots.len <= i - runtime_work.baseStacks )
          {
            runtime_panicIndexU();
          }

          gp = runtime_work.stackRoots.array[i - runtime_work.baseStacks];
          lo_low = SLOBYTE(gp->stack.lo);
          internal_runtime_atomic_Load();
          if ( scanWork_4 == (int *)4 || scanWork_4 == (int *)3 )
          {
            v14 = gp;
            if ( HIDWORD(gp->waitsince) == 0 && LODWORD(gp->waitsince) == 0 )
            {
              tstart_high = HIDWORD(runtime_work.tstart);
              LODWORD(gp->waitsince) = runtime_work.tstart;
              HIDWORD(v14->waitsince) = tstart_high;
            }
          }
          else
          {
            v14 = gp;
          }

          v30 = runtime_markroot_func1;
          v31 = v14;
          v32 = &v22;
          v33 = gcw;
          runtime_systemstack();
          p_stackScanWork = &runtime_gcController.stackScanWork;
        }
        else
        {
          runtime_markrootSpans(gcw, i - runtime_work.baseSpans);
          p_stackScanWork = nullptr;
        }
      }
      else
      {
        for ( j = runtime_allfin; j; j = fb->alllink )
        {
LABEL_xC76C:
          fb = j;
          internal_runtime_atomic_Load();
          runtime_scanblock((uintptr)fb->fin, 20 * (_DWORD)scanWork_4, runtime_finptrmask, gcw, nullptr);
        }

        p_stackScanWork = nullptr;
      }
    }
    else
    {
      internal_runtime_atomic_Loadp();
      if ( scanWork_4 )
      {
        v8 = *scanWork_4;
        v9 = scanWork_4[1];
      }
      else
      {
        v9 = 0;
        v8 = 0;
      }

      v20 = v9;
      v27 = v8;
      for ( k = 0; k < v9; k = v24 + 1 )
      {
        v24 = k;
        v22 += runtime_markrootBlock(
                 *(_DWORD *)(*(_DWORD *)(v8 + 4 * k) + 112),
                 *(_DWORD *)(*(_DWORD *)(v8 + 4 * k) + 116) - *(_DWORD *)(*(_DWORD *)(v8 + 4 * k) + 112),
                 (uint8 *)*(_DWORD *)(*(_DWORD *)(v8 + 4 * k) + 280),
                 gcw,
                 i - runtime_work.baseBSS);
        v9 = v20;
        v8 = v27;
      }

      p_stackScanWork = &runtime_gcController.globalsScanWork;
    }
  }
  else
  {
    internal_runtime_atomic_Loadp();
    if ( scanWork_4 )
    {
      v5 = *scanWork_4;
      v6 = scanWork_4[1];
    }
    else
    {
      v6 = 0;
      v5 = 0;
    }

    v21 = v6;
    v28 = v5;
    for ( m = 0; v6 > m; m = v24 + 1 )
    {
      v24 = m;
      v22 += runtime_markrootBlock(
               *(_DWORD *)(*(_DWORD *)(v5 + 4 * m) + 104),
               *(_DWORD *)(*(_DWORD *)(v5 + 4 * m) + 108) - *(_DWORD *)(*(_DWORD *)(v5 + 4 * m) + 104),
               (uint8 *)*(_DWORD *)(*(_DWORD *)(v5 + 4 * m) + 272),
               gcw,
               i - runtime_work.baseData);
      v6 = v21;
      v5 = v28;
    }

    p_stackScanWork = &runtime_gcController.globalsScanWork;
  }

  if ( p_stackScanWork )
  {
    if ( HIDWORD(v22) != 0 || (_DWORD)v22 != 0 )
    {
      internal_runtime_atomic_Xaddint64();
      if ( flushBgCredit )
      {
        runtime_gcFlushBgCredit(v22);
      }
    }
  }

  return v22;
}
