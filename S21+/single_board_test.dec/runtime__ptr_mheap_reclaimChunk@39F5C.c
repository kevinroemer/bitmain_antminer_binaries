// runtime.(*mheap).reclaimChunk
uintptr __gostk runtime__ptr_mheap_reclaimChunk(
        runtime_mheap *h,
        _slice_runtime_arenaIdx arenas,
        uintptr pageIdx,
        uintptr n)
{
  int v4; // r10
  int v5; // r1
  int key_low; // r11
  uintptr v7; // r2
  runtime_mheap *v8; // r3
  unsigned int *array; // r4
  uintptr len; // r1
  uintptr v12; // r6
  unsigned int v13; // r7
  runtime_heapArena **v14; // r8
  char v15; // t1
  unsigned int v16; // r12
  runtime_heapArena *v17; // r7
  int v18; // r11
  unsigned int v19; // lr
  int v20; // r12
  uint8 *v21; // r8
  uintptr v22; // r12
  int v23; // r0
  runtime_traceLocker v24; // r0
  int v25; // r0
  uint8 v26; // r2
  uint k; // r4
  unsigned int v28; // r8
  uint8 v29; // r0
  uintptr v30; // r3
  uintptr v31; // r6
  _BYTE sl[12]; // [sp+8h] [bp-60h]
  uint8 inUseUnmarked; // [sp+17h] [bp-51h]
  uintptr gen; // [sp+18h] [bp-50h]
  runtime_sweepLocker l; // [sp+1Ch] [bp-4Ch] BYREF
  runtime_sweepLocked v36; // [sp+24h] [bp-44h] BYREF
  uintptr npages; // [sp+28h] [bp-40h]
  uintptr nFreed; // [sp+2Ch] [bp-3Ch]
  uint j; // [sp+30h] [bp-38h]
  unsigned int v40; // [sp+34h] [bp-34h]
  int i; // [sp+38h] [bp-30h]
  runtime_heapArena *ha; // [sp+3Ch] [bp-2Ch]
  uintptr v43; // [sp+40h] [bp-28h]
  uintptr v44; // [sp+44h] [bp-24h]
  uintptr v45; // [sp+48h] [bp-20h]
  uintptr pageIdx_0; // [sp+4Ch] [bp-1Ch]
  uint arenaPage; // [sp+50h] [bp-18h]
  uintptr n_0; // [sp+54h] [bp-14h]
  runtime_traceLocker tl; // [sp+58h] [bp-10h]
  uint8 *v50; // [sp+60h] [bp-8h]
  uint8 *v51; // [sp+64h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  key_low = SLOBYTE(h->lock.key);
  *(runtime_sweepLocker *)sl = runtime__ptr_activeSweep_begin(&runtime_sweep.active);
  l = *(runtime_sweepLocker *)sl;
  if ( !sl[4] )
  {
    return 0;
  }

  v7 = n;
  v8 = h;
  array = arenas.array;
  len = arenas.len;
  v12 = 0;
  while ( v7 )
  {
    if ( len <= pageIdx >> 9 )
    {
      runtime_panicIndexU();
    }

    v13 = array[pageIdx >> 9];
    if ( v13 >= 1024 )
    {
      runtime_panicIndexU();
    }

    v14 = (runtime_heapArena **)v8->arenas[0];
    v15 = *(_BYTE *)v14;
    v16 = (unsigned __int16)(pageIdx & 0x1FF) >> 3;
    v17 = v14[v13];
    if ( v16 > 64 )
    {
      runtime_panicSliceBU();
    }

    v18 = SLOBYTE(v17->spans[0]);
    v19 = 64 - v16;
    v20 = ((int)(v16 - 64) >> 31) & ((unsigned __int16)(pageIdx & 0x1FF) >> 3);
    v21 = &v17->pageInUse[v20];
    v22 = (uintptr)&v17->pageMarks[v20];
    if ( v19 > v7 >> 3 )
    {
      v19 = v7 >> 3;
    }

    n_0 = v7;
    ha = v17;
    arenaPage = pageIdx & 0x1FF;
    v50 = v21;
    tl.gen = v22;
    v40 = v19;
    pageIdx_0 = pageIdx;
    v23 = 0;
    while ( (int)v19 > v23 )
    {
      i = v23;
      v45 = v12;
      v51 = &v21[v23];
      internal_runtime_atomic_Load8();
      v25 = i;
      if ( v40 <= i )
      {
        runtime_panicIndex();
      }

      v26 = sl[0] & ~*(_BYTE *)(tl.gen + i);
      if ( v26 )
      {
        v12 = v45;
        for ( k = 0; k < 8; ++k )
        {
          if ( (v26 & (unsigned __int8)(1 << k)) != 0 )
          {
            v28 = k + arenaPage + 8 * v25;
            if ( v28 >= 512 )
            {
              runtime_panicIndexU();
            }

            j = k;
            v44 = v12;
            inUseUnmarked = v26;
            *(retval_36B48 *)&sl[4] = runtime__ptr_sweepLocker_tryAcquire(&l, ha->spans[v28]);
            v36.mspan = *(runtime_mspan_0 **)&sl[4];
            if ( sl[8] )
            {
              npages = *(_DWORD *)(*(_DWORD *)&sl[4] + 16);
              runtime_unlock2(&h->lock);
              if ( runtime__ptr_sweepLocked_sweep(&v36, 0) )
              {
                v31 = v44 + npages;
              }
              else
              {
                v31 = v44;
              }

              v43 = v31;
              runtime_lock2(&h->lock);
              internal_runtime_atomic_Load8();
              v29 = sl[0] & ~*(_BYTE *)(tl.gen + i);
              v30 = v43;
            }
            else
            {
              v29 = inUseUnmarked;
              v30 = v44;
            }

            k = j;
            v26 = v29;
            v12 = v30;
            v25 = i;
          }
        }
      }
      else
      {
        v12 = v45;
      }

      v23 = v25 + 1;
      len = arenas.len;
      v7 = n_0;
      v8 = h;
      array = arenas.array;
      pageIdx = pageIdx_0;
      v21 = v50;
      v19 = v40;
    }

    pageIdx += 8 * v19;
    v7 -= 8 * v19;
  }

  nFreed = v12;
  runtime__ptr_activeSweep_end(&runtime_sweep.active, l);
  if ( runtime_trace.enabled )
  {
    v24 = runtime_traceAcquireEnabled();
  }
  else
  {
    v24 = 0;
  }

  if ( v24.gen )
  {
    gen = v24.gen;
    tl.mp = v24.mp;
    n_0 = (n - nFreed) << 13;
    runtime_unlock2(&h->lock);
    runtime_traceLocker_GCSweepSpan((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl.mp), n_0);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl.mp));
    runtime_lock2(&h->lock);
  }

  return nFreed;
}
