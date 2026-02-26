// runtime.(*mcentral).cacheSpan
runtime_mspan_0 *__gostk runtime__ptr_mcentral_cacheSpan(runtime_mcentral *c)
{
  int v1; // r10
  int v2; // r1
  char v3; // r3
  runtime_traceLocker v4; // r0
  runtime_mspan_0 *v5; // r0
  _BOOL4 i; // r1
  _BOOL4 v7; // r2
  runtime_spanSet *v8; // r3
  int v9; // r0
  runtime_traceLocker v10; // r0
  uintptr v11; // r1
  runtime_m_0 *mp; // r2
  runtime_mspan_0 *v13; // r0
  unsigned int allocCache_high; // r1
  char v15; // r4
  unsigned int v16; // r5
  __int16 v17; // r3
  unsigned int v18; // r6
  unsigned int v19; // r7
  unsigned int v20; // r3
  int v21; // r1
  runtime_mcentral *v22; // r3
  uint16 FreeIndex; // r0
  runtime_traceLocker v24; // [sp+4h] [bp-4Ch]
  string v25; // [sp+4h] [bp-4Ch]
  runtime_mspan_0 *callerSweepPages; // [sp+8h] [bp-48h]
  runtime_mspan_0 *callerSweepPagesa; // [sp+8h] [bp-48h]
  retval_36B48 v28; // [sp+Ch] [bp-44h]
  retval_36B48 v29; // [sp+Ch] [bp-44h]
  uintptr v30; // [sp+14h] [bp-3Ch]
  uintptr gen; // [sp+18h] [bp-38h]
  uintptr v32; // [sp+1Ch] [bp-34h]
  int spanBudget; // [sp+20h] [bp-30h]
  runtime_sweepLocker l; // [sp+24h] [bp-2Ch] BYREF
  runtime_sweepLocked v35; // [sp+2Ch] [bp-24h] BYREF
  runtime_sweepLocked sl; // [sp+30h] [bp-20h] BYREF
  runtime_mspan_0 *s; // [sp+34h] [bp-1Ch]
  int v38; // [sp+38h] [bp-18h]
  _BOOL4 v39; // [sp+3Ch] [bp-14h]
  runtime_traceLocker tl; // [sp+40h] [bp-10h]
  runtime_m_0 *v41; // [sp+48h] [bp-8h]
  runtime_spanSet *partial; // [sp+4Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = c->spanclass >> 1;
  if ( (unsigned int)v3 >= 68 )
  {
    runtime_panicIndex();
  }

  runtime_deductSweepCredit(runtime_class_to_allocnpages[v3] << 13, 0);
  if ( runtime_trace.enabled )
  {
    v4 = runtime_traceAcquireEnabled();
  }
  else
  {
    v4 = 0;
  }

  if ( v4.gen )
  {
    gen = v4.gen;
    tl.gen = (uintptr)v4.mp;
    runtime_traceLocker_GCSweepStart(v4);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, tl.gen));
  }

  l.sweepGen = 0;
  l.valid = 0;
  partial = c->partial;
  v39 = (runtime_mheap_.sweepgen & 2) != 0;
  v38 = 3 * v39;
  v5 = runtime__ptr_spanSet_pop(&c->partial[v39]);
  if ( !v5 )
  {
    l = runtime__ptr_activeSweep_begin(&runtime_sweep.active);
    if ( l.valid )
    {
      v7 = v39;
      v8 = partial;
      v9 = 100;
      goto LABEL_x47C;
    }

    goto LABEL_x2C4;
  }

  for ( i = 0; ; i = v32 != 0 )
  {
LABEL_x354:
    s = v5;
    if ( !i )
    {
      if ( runtime_trace.enabled )
      {
        v24 = runtime_traceAcquireEnabled();
        v11 = v24.gen;
        mp = v24.mp;
        v5 = s;
      }
      else
      {
        v11 = 0;
        mp = nullptr;
      }

      if ( v11 )
      {
        tl.mp = mp;
        v30 = v11;
        runtime_traceLocker_GCSweepDone((runtime_traceLocker)__PAIR64__(v11, (unsigned int)mp));
        runtime_traceRelease((runtime_traceLocker)__PAIR64__(v30, (unsigned int)tl.mp));
        v5 = s;
      }
    }

    if ( v5->allocCount != v5->nelems && v5->freeindex != v5->nelems )
    {
      break;
    }

    v25.str = (uint8 *)"span has no free objects";
    v25.len = 24;
    runtime_throw(v25);
    while ( 1 )
    {
      v9 = spanBudget - 1;
      v7 = v39;
      v8 = partial;

LABEL_x47C:
      if ( v9 < 0 )
      {
        break;
      }

      if ( (unsigned int)(1 - v7) >= 2 )
      {
        runtime_panicIndexU();
      }

      spanBudget = v9;
      callerSweepPages = runtime__ptr_spanSet_pop(&v8[1 - v7]);
      if ( !callerSweepPages )
      {
        v9 = spanBudget;
        v7 = v39;
        break;
      }

      s = callerSweepPages;
      v28 = runtime__ptr_sweepLocker_tryAcquire(&l, callerSweepPages);
      sl.mspan = v28._r0.mspan;
      if ( v28._r1 )
      {
        runtime__ptr_sweepLocked_sweep(&sl, 1);
        runtime__ptr_activeSweep_end(&runtime_sweep.active, l);
        i = 0;
        v5 = s;
        goto LABEL_x354;
      }
    }

    v22 = c;
    while ( v9 >= 0 )
    {
      if ( (unsigned int)(1 - v7) >= 2 )
      {
        runtime_panicIndexU();
      }

      spanBudget = v9;
      partial = v22->full;
      callerSweepPagesa = runtime__ptr_spanSet_pop(&v22->full[1 - v7]);
      if ( !callerSweepPagesa )
      {
        break;
      }

      s = callerSweepPagesa;
      v29 = runtime__ptr_sweepLocker_tryAcquire(&l, callerSweepPagesa);
      v35.mspan = v29._r0.mspan;
      if ( v29._r1 )
      {
        runtime__ptr_sweepLocked_sweep(&v35, 1);
        FreeIndex = runtime__ptr_mspan_nextFreeIndex(v35.mspan);
        if ( v35.mspan->nelems != FreeIndex )
        {
          v35.mspan->freeindex = FreeIndex;
          runtime__ptr_activeSweep_end(&runtime_sweep.active, l);
          i = 0;
          v5 = s;
          goto LABEL_x354;
        }

        runtime__ptr_spanSet_push(&partial[v38 / 3u], v35.mspan);
      }

      v9 = spanBudget - 1;
      v22 = c;
      v7 = v39;
    }

    runtime__ptr_activeSweep_end(&runtime_sweep.active, l);

LABEL_x2C4:
    if ( runtime_trace.enabled )
    {
      v10 = runtime_traceAcquireEnabled();
    }
    else
    {
      v10 = 0;
    }

    v32 = v10.gen;
    if ( v10.gen )
    {
      v41 = v10.mp;
      runtime_traceLocker_GCSweepDone(v10);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(v32, (unsigned int)v41));
    }

    v5 = runtime__ptr_mcentral_grow(c);
    if ( !v5 )
    {
      return nullptr;
    }
  }

  runtime__ptr_mspan_refillAllocCache(v5, (unsigned __int16)(v5->freeindex & 0xFFC0) >> 3);
  v13 = s;
  allocCache_high = HIDWORD(s->allocCache);
  v15 = s->freeindex & 0x3F;
  v16 = allocCache_high >> v15;
  v17 = s->freeindex & 0x3F;
  v18 = (unsigned __int16)(v17 - 32);
  v19 = allocCache_high >> (v17 - 32);
  v20 = (unsigned __int16)(32 - v17);
  v21 = allocCache_high << v20;
  if ( v18 >= 256 )
  {
    v19 = 0;
  }

  if ( v20 >= 256 )
  {
    v21 = 0;
  }

  LODWORD(s->allocCache) = v21 | (LODWORD(s->allocCache) >> v15) | v19;
  HIDWORD(v13->allocCache) = v16;
  return v13;
}
