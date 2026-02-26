// runtime.(*mheap).freeSpanLocked
void __gostk runtime__ptr_mheap_freeSpanLocked(runtime_mheap *h, runtime_mspan_0 *s, unsigned __int8 typ)
{
  int v3; // r10
  int v4; // r1
  char next; // t1
  int key_low; // r11
  runtime_mspan_0 *v7; // r0
  runtime_mheap *v8; // r3
  uintptr startAddr; // r1
  char v10; // t1
  int v11; // r4
  runtime_heapArena *v12; // r1
  int v13; // r11
  runtime_mspan_0 *v14; // r0
  runtime_heapStatsDelta *v15; // r0
  int committed_low; // r11
  int v17; // r0
  int v18; // r2
  int v19; // r0
  string addr; // [sp+4h] [bp-2Ch]
  string addra; // [sp+4h] [bp-2Ch]
  string addrb; // [sp+4h] [bp-2Ch]
  string addrc; // [sp+4h] [bp-2Ch]
  string addrd; // [sp+4h] [bp-2Ch]
  string addre; // [sp+4h] [bp-2Ch]
  string addrf; // [sp+4h] [bp-2Ch]
  string addrg; // [sp+4h] [bp-2Ch]
  char v; // [sp+8h] [bp-28h]
  uintptr va; // [sp+8h] [bp-28h]
  uintptr v30; // [sp+18h] [bp-18h]
  uintptr v31; // [sp+1Ch] [bp-14h]
  uint32 v32; // [sp+20h] [bp-10h]
  uint32 sweepgen; // [sp+24h] [bp-Ch]
  unsigned int allocCount; // [sp+28h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  next = (char)s->next;
  key_low = SLOBYTE(h->lock.key);
  internal_runtime_atomic_Load8();
  if ( v == 1 )
  {
    v7 = s;
    if ( s->isUserArenaChunk )
    {
      addrg.str = (uint8 *)"mheap.freeSpanLocked - invalid free of user arena chunk";
      addrg.len = 55;
      runtime_throw(addrg);
    }

    allocCount = s->allocCount;
    if ( s->allocCount )
    {
      goto LABEL_xBB44;
    }

    v8 = h;
    if ( h->sweepgen == s->sweepgen )
    {
      va = -s->npages;
      internal_runtime_atomic_Xadduintptr();
      startAddr = s->startAddr;
      v10 = *(_BYTE *)runtime_mheap_.arenas[0];
      v11 = ~(1 << ((startAddr >> 13) & 7));
      v12 = (*runtime_mheap_.arenas[0])[startAddr >> 22];
      v13 = SLOBYTE(v12->spans[0]);
      internal_runtime_atomic_And8(&v12->pageInUse[HIWORD(s->startAddr) & 0x3F], v11);
      v14 = s;
      goto LABEL_xB814;
    }

    while ( 1 )
    {
LABEL_xBA4C:
      sweepgen = v7->sweepgen;
      v32 = v8->sweepgen;
      v30 = v7->startAddr;
      runtime_printlock();
      addrb.str = (uint8 *)"mheap.freeSpanLocked - span ";
      addrb.len = 28;
      runtime_printstring(addrb);
      runtime_printuintptr((uintptr)s);
      addrc.str = (uint8 *)" ptr ";
      addrc.len = 5;
      runtime_printstring(addrc);
      runtime_printhex(v30);
      addrd.str = (uint8 *)" allocCount ";
      addrd.len = 12;
      runtime_printstring(addrd);
      runtime_printuint(allocCount);
      addre.str = (uint8 *)" sweepgen ";
      addre.len = 10;
      runtime_printstring(addre);
      runtime_printuint(sweepgen);
      runtime_printstring((string)(*(unsigned int *)asc_3BBA8 | 0x100000000LL));
      runtime_printuint(v32);
      runtime_printnl();
      runtime_printunlock();
      addrf.str = (uint8 *)"mheap.freeSpanLocked - invalid free";
      addrf.len = 35;
      runtime_throw(addrf);

LABEL_xBB44:
      v8 = h;
    }
  }

  if ( v != 2 )
  {
LABEL_xBA38:
    addra.str = (uint8 *)"mheap.freeSpanLocked - invalid span state";
    addra.len = 41;
    runtime_throw(addra);
    goto LABEL_xBA4C;
  }

  v14 = s;
  if ( s->allocCount )
  {
    addr.str = (uint8 *)"mheap.freeSpanLocked - invalid stack free";
    addr.len = 41;
    runtime_throw(addr);
    goto LABEL_xBA38;
  }

LABEL_xB814:
  v31 = v14->npages << 13;
  runtime__ptr_sysMemStat_add(&runtime_gcController.heapFree, v31);
  if ( !typ )
  {
    runtime__ptr_sysMemStat_add(&runtime_gcController.heapInUse, -(__int64)v31);
  }

  v15 = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats);
  if ( typ < 4u )
  {
    committed_low = SLOBYTE(v15->committed);
    internal_runtime_atomic_Xaddint64();
  }

  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  runtime__ptr_pageAlloc_free(&h->pages, s->startAddr, s->npages);
  internal_runtime_atomic_Store8();
  v17 = *(_DWORD *)(*(_DWORD *)(v3 + 24) + 116);
  if ( v17 && (v18 = *(_DWORD *)(v17 + 1800), v18 < 128) )
  {
    if ( (unsigned int)v18 >= 128 )
    {
      v19 = *(_DWORD *)(v17 + 1800);
      runtime_panicIndex();
    }

    *(_DWORD *)(v17 + 1804 + 4 * v18) = s;
    ++*(_DWORD *)(v17 + 1800);
  }
  else
  {
    h->spanalloc.inuse -= h->spanalloc.size;
    s->next = (runtime_mspan_0 *)h->spanalloc.list;
    h->spanalloc.list = (runtime_mlink *)s;
  }
}
