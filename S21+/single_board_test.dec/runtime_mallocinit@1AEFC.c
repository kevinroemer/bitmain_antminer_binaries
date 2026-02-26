// runtime.mallocinit
void __gostk runtime_mallocinit()
{
  int v0; // r10
  int v1; // r1
  int i; // r0
  int j; // r0
  int v4; // r1
  uintptr end; // r0
  uintptr v6; // r1
  char *v7; // r0
  int v8; // r1
  uintptr r1; // r1
  uint v10; // r0
  int v11; // r2
  runtime_mcache_0 *ha; // [sp+4h] [bp-28h]
  runtime_mheap *h; // [sp+4h] [bp-28h]
  string hb; // [sp+4h] [bp-28h]
  string hc; // [sp+4h] [bp-28h]
  string hd; // [sp+4h] [bp-28h]
  string he; // [sp+4h] [bp-28h]
  string hf; // [sp+4h] [bp-28h]
  string hg; // [sp+4h] [bp-28h]
  string hh; // [sp+4h] [bp-28h]
  string hi; // [sp+4h] [bp-28h]
  string hj; // [sp+4h] [bp-28h]
  string hk; // [sp+4h] [bp-28h]
  string hl; // [sp+4h] [bp-28h]
  string hm; // [sp+4h] [bp-28h]
  string hn; // [sp+4h] [bp-28h]
  string ho; // [sp+4h] [bp-28h]
  string hp; // [sp+4h] [bp-28h]
  runtime_arenaHint *n; // [sp+8h] [bp-24h]
  runtime_arenaHint *na; // [sp+8h] [bp-24h]
  char *align; // [sp+Ch] [bp-20h]
  retval_1BB0C v32; // [sp+10h] [bp-1Ch]
  uintptr p; // [sp+18h] [bp-14h]
  uintptr pa; // [sp+18h] [bp-14h]
  int v35; // [sp+1Ch] [bp-10h]
  _DWORD v36[3]; // [sp+20h] [bp-Ch]

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_class_to_size[2] != 16 )
  {
LABEL_xB3D8:
    hp.str = (uint8 *)"bad TinySizeClass";
    hp.len = 17;
    runtime_throw(hp);
  }

  if ( !runtime_physPageSize )
  {
LABEL_xB3C4:
    ho.str = (uint8 *)"failed to get system page size";
    ho.len = 30;
    runtime_throw(ho);
    goto LABEL_xB3D8;
  }

  if ( runtime_physPageSize > 524288 )
  {
LABEL_xB340:
    runtime_printlock();
    hl.str = (uint8 *)"system page size (";
    hl.len = 18;
    runtime_printstring(hl);
    runtime_printuint(runtime_physPageSize);
    hm.str = (uint8 *)") is larger than maximum page size (";
    hm.len = 36;
    runtime_printstring(hm);
    runtime_printint(524288);
    runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
    runtime_printunlock();
    hn.str = (uint8 *)"bad system page size";
    hn.len = 20;
    runtime_throw(hn);
    goto LABEL_xB3C4;
  }

  if ( runtime_physPageSize < 4096 )
  {
LABEL_xB2BC:
    runtime_printlock();
    hi.str = (uint8 *)"system page size (";
    hi.len = 18;
    runtime_printstring(hi);
    runtime_printuint(runtime_physPageSize);
    hj.str = (uint8 *)") is smaller than minimum page size (";
    hj.len = 37;
    runtime_printstring(hj);
    runtime_printint(4096);
    runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
    runtime_printunlock();
    hk.str = (uint8 *)"bad system page size";
    hk.len = 20;
    runtime_throw(hk);
    goto LABEL_xB340;
  }

  if ( ((runtime_physPageSize - 1) & runtime_physPageSize) != 0 )
  {
LABEL_xB260:
    runtime_printlock();
    hf.str = (uint8 *)"system page size (";
    hf.len = 18;
    runtime_printstring(hf);
    runtime_printuint(runtime_physPageSize);
    hg.str = (uint8 *)") must be a power of 2\n";
    hg.len = 23;
    runtime_printstring(hg);
    runtime_printunlock();
    hh.str = (uint8 *)"bad system page size";
    hh.len = 20;
    runtime_throw(hh);
    goto LABEL_xB2BC;
  }

  if ( ((runtime_physHugePageSize - 1) & runtime_physHugePageSize) != 0 )
  {
    runtime_printlock();
    hc.str = (uint8 *)"system huge page size (";
    hc.len = 23;
    runtime_printstring(hc);
    runtime_printuint(runtime_physHugePageSize);
    hd.str = (uint8 *)") must be a power of 2\n";
    hd.len = 23;
    runtime_printstring(hd);
    runtime_printunlock();
    he.str = (uint8 *)"bad system huge page size";
    he.len = 25;
    runtime_throw(he);
    goto LABEL_xB260;
  }

  if ( runtime_physHugePageSize > 4194304 )
  {
    runtime_physHugePageSize = 0;
  }

  if ( runtime_physHugePageSize )
  {
    goto LABEL_xB1D8;
  }

LABEL_xAF80:
  for ( i = 0; ; ++i )
  {
    if ( i >= 68 )
    {
      hb.str = (uint8 *)"min size of malloc header is not a size class boundary";
      hb.len = 54;
      runtime_throw(hb);
      do
      {
        runtime_physHugePageShift = v10 + 1;

LABEL_xB1D8:
        v10 = runtime_physHugePageShift;
        v11 = 1 << runtime_physHugePageShift;
        if ( runtime_physHugePageShift >= 256 )
        {
          v11 = 0;
        }
      }
      while ( v11 != runtime_physHugePageSize );

      goto LABEL_xAF80;
    }

    if ( runtime_class_to_size[i] == 128 )
    {
      break;
    }
  }

  runtime__ptr_mheap_init(&runtime_mheap_);
  ha = runtime_allocmcache();
  runtime_mcache0 = ha;
  for ( j = 0; j < 3; ++j )
  {
    ;
  }

  align = (char *)runtime_sysReserve(nullptr, 2301952u);
  if ( align )
  {
    if ( align <= align + 2301952 )
    {
      v4 = 2301952;
    }
    else
    {
      v4 = 2301951;
    }

    runtime_mheap_.heapArenaAlloc.next = (uintptr)align;
    runtime_mheap_.heapArenaAlloc.mapped = (uintptr)align;
    runtime_mheap_.heapArenaAlloc.end = (uintptr)&align[v4];
    runtime_mheap_.heapArenaAlloc.mapMemory = 1;
  }

  runtime_sbrk0();
  end = (uintptr)h;
  if ( runtime_firstmoduledata.end >= (unsigned int)h )
  {
    end = runtime_firstmoduledata.end;
  }

  if ( end < runtime_mheap_.heapArenaAlloc.next
    || (v6 = runtime_mheap_.heapArenaAlloc.end, end >= runtime_mheap_.heapArenaAlloc.end) )
  {
    v6 = end;
  }

  v36[0] = 536870912;
  v36[1] = 268435456;
  v36[2] = 134217728;
  v7 = (char *)((v6 + 4456447) & 0xFFC00000);
  p = (uintptr)v7;
  v8 = 0;
  while ( v8 < 3 )
  {
    v35 = v8;
    v32 = runtime_sysReserveAligned(v7, v36[v8], 4194304u);
    if ( v32._r0 )
    {
      r1 = v32._r1;
      if ( v32._r0 > (char *)v32._r0 + v32._r1 )
      {
        r1 = v32._r1 - 1;
      }

      runtime_mheap_.arena.next = (uintptr)v32._r0;
      runtime_mheap_.arena.mapped = (uintptr)v32._r0;
      runtime_mheap_.arena.end = (uintptr)v32._r0 + r1;
      runtime_mheap_.arena.mapMemory = 0;
      v7 = (char *)v32._r0 + r1;
      break;
    }

    v8 = v35 + 1;
    v7 = (char *)p;
  }

  pa = (uintptr)v7;
  n = (runtime_arenaHint *)runtime__ptr_fixalloc_alloc(&runtime_mheap_.arenaHintAlloc);
  n->addr = pa;
  n->next = runtime_mheap_.arenaHints;
  runtime_mheap_.arenaHints = n;
  na = (runtime_arenaHint *)runtime__ptr_fixalloc_alloc(&runtime_mheap_.arenaHintAlloc);
  na->addr = pa;
  na->next = runtime_mheap_.userArena.arenaHints;
  runtime_mheap_.userArena.arenaHints = na;
  internal_runtime_atomic_Storeint64();
}
