// runtime.(*mheap).reclaim
void __gostk runtime__ptr_mheap_reclaim(runtime_mheap *h, uintptr npage)
{
  int v2; // r10
  int v3; // r1
  int key_low; // r11
  int v5; // r1
  runtime_traceLocker v6; // kr00_8
  runtime_mheap *v7; // r0
  int v9; // r6
  uintptr gen; // r1
  uintptr v11; // r0
  int v12; // r1
  uintptr pageIdx; // r0
  unsigned int v14; // r1
  runtime_traceLocker v15; // kr08_8
  int v16; // r0
  runtime_traceLocker tl; // [sp+4h] [bp-54h]
  _slice_runtime_arenaIdx tl_4; // [sp+8h] [bp-50h]
  unsigned int v19; // [sp+Ch] [bp-4Ch]
  int v20; // [sp+10h] [bp-48h]
  uintptr v21; // [sp+1Ch] [bp-3Ch]
  unsigned int len; // [sp+30h] [bp-28h]
  int cap; // [sp+34h] [bp-24h]
  uintptr v24; // [sp+3Ch] [bp-1Ch]
  int v25; // [sp+48h] [bp-10h]
  unsigned int *arenas; // [sp+4Ch] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  key_low = SLOBYTE(h->lock.key);
  internal_runtime_atomic_Load64();
  if ( v19 <= 2147483648 && v19 != -2147483648 )
  {
    ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
    v5 = *(_DWORD *)(v2 + 24);
    v25 = v5;
    if ( runtime_trace.enabled )
    {
      tl = runtime_traceAcquireEnabled();
      v6 = tl;
      v5 = v25;
    }
    else
    {
      v6 = 0;
    }

    if ( v6.gen )
    {
      runtime_traceLocker_GCSweepStart(v6);
      runtime_traceRelease(v6);
      v5 = v25;
    }

    v7 = h;
    len = h->sweepArenas.len;
    arenas = h->sweepArenas.array;
    cap = h->sweepArenas.cap;
    v9 = 0;
    while ( npage )
    {
      internal_runtime_atomic_Loaduintptr();
      if ( tl.gen )
      {
        gen = npage;
        if ( npage >= tl.gen )
        {
          gen = tl.gen;
        }

        v24 = gen;
        internal_runtime_atomic_Casuintptr();
        if ( (_BYTE)v20 )
        {
          npage -= v24;
        }

        v11 = npage;
        v12 = (unsigned __int8)v9;
      }
      else
      {
        internal_runtime_atomic_Xadd64();
        pageIdx = v20 - 512;
        v14 = len;
        if ( len <= (unsigned int)(v20 - 512) >> 9 )
        {
          internal_runtime_atomic_Store64();
          v7 = h;
          v5 = v25;
          v9 = (unsigned __int8)v9;
          break;
        }

        if ( !(_BYTE)v9 )
        {
          runtime_lock2(&h->lock);
          pageIdx = v20 - 512;
          v14 = len;
        }

        tl_4.array = arenas;
        *(_QWORD *)&tl_4.len = __PAIR64__(cap, v14);
        v21 = runtime__ptr_mheap_reclaimChunk(h, tl_4, pageIdx, 512u);
        if ( npage < v21 )
        {
          tl.gen = v21 - npage;
          internal_runtime_atomic_Xadduintptr();
          v11 = 0;
        }
        else
        {
          v11 = npage - v21;
        }

        v12 = 1;
      }

      npage = v11;
      v9 = v12;
      v7 = h;
      v5 = v25;
    }

    if ( v9 )
    {
      runtime_unlock2(&v7->lock);
      v5 = v25;
    }

    if ( runtime_trace.enabled )
    {
      v15 = runtime_traceAcquireEnabled();
      v5 = v25;
    }
    else
    {
      v15 = 0;
    }

    if ( v15.gen )
    {
      runtime_traceLocker_GCSweepDone(v15);
      runtime_traceRelease(v15);
      v5 = v25;
    }

    v16 = *(_DWORD *)(v5 + 152);
    *(_DWORD *)(v5 + 152) = v16 - 1;
    if ( v16 == 1 )
    {
      if ( *(_BYTE *)(v2 + 105) )
      {
        *(_DWORD *)(v2 + 8) = -1314;
      }
    }
  }
}
