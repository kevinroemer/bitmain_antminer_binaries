// runtime.(*mheap).grow
retval_3B2BC __gostk runtime__ptr_mheap_grow(runtime_mheap *h, uintptr npage)
{
  int v2; // r10
  int v3; // r1
  uintptr base; // r1
  uintptr v5; // r4
  uintptr v6; // r5
  uintptr v7; // r6
  void *v8; // r1
  runtime_mheap *v9; // r2
  _BYTE *end; // r3
  uintptr v11; // r4
  uintptr v12; // r0
  _BYTE *v13; // r0
  uintptr v14; // r3
  char committed; // r11
  uintptr v16; // r1
  char v17; // r11
  string s; // [sp+4h] [bp-50h]
  string sa; // [sp+4h] [bp-50h]
  string sb; // [sp+4h] [bp-50h]
  unsigned int s_4; // [sp+8h] [bp-4Ch]
  runtime_arenaHint **hintList; // [sp+Ch] [bp-48h]
  retval_1B484 v23; // [sp+14h] [bp-40h]
  unsigned int v24; // [sp+1Ch] [bp-38h]
  unsigned int v25; // [sp+20h] [bp-34h]
  unsigned int v26; // [sp+24h] [bp-30h]
  void *v; // [sp+38h] [bp-1Ch]
  uintptr totalGrowth; // [sp+3Ch] [bp-18h]
  uintptr size; // [sp+40h] [bp-14h]
  uintptr v30; // [sp+4Ch] [bp-8h]
  retval_3B2BC result; // [sp+60h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  base = h->curArena.base;
  v5 = (npage + 511) & 0xFFFFFE00;
  v6 = base + (v5 << 13);
  v7 = runtime_physPageSize + v6 - 1;
  if ( h->curArena.end >= (-runtime_physPageSize & v7) && base <= v6 )
  {
    v16 = -runtime_physPageSize & v7;
    v12 = 0;
    v9 = h;
  }
  else
  {
    v23 = runtime__ptr_mheap_sysAlloc(h, v5 << 13, &h->arenaHints, 1);
    if ( !v23.v )
    {
      internal_runtime_atomic_Load64();
      v26 = s_4;
      internal_runtime_atomic_Load64();
      v25 = s_4;
      internal_runtime_atomic_Load64();
      v24 = s_4;
      runtime_printlock();
      s.str = (uint8 *)"runtime: out of memory: cannot allocate ";
      s.len = 40;
      runtime_printstring(s);
      runtime_printuint(v5 << 13);
      sa.str = (uint8 *)"-byte block (";
      sa.len = 13;
      runtime_printstring(sa);
      runtime_printuint(
        __PAIR64__((unsigned int)hintList, v24)
      + __PAIR64__((unsigned int)hintList, v25)
      + __PAIR64__((unsigned int)hintList, v26));
      sb.str = (uint8 *)" in use)\n";
      sb.len = 9;
      runtime_printstring(sb);
      runtime_printunlock();
      result._r0 = 0;
      result._r1 = 0;
      return result;
    }

    v8 = v23.v;
    v9 = h;
    end = (_BYTE *)h->curArena.end;
    v11 = v23.size;
    if ( v23.v == end )
    {
      h->curArena.end = (uintptr)v23.v + v23.size;
      v12 = 0;
    }
    else
    {
      v13 = (_BYTE *)h->curArena.base;
      v14 = end - v13;
      if ( v14 )
      {
        size = v14;
        runtime_sysMap(v13, v14, &runtime_gcController.heapReleased);
        committed = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats)->committed;
        internal_runtime_atomic_Xaddint64();
        runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
        runtime__ptr_pageAlloc_grow(&h->pages, h->curArena.base, size);
        v8 = v23.v;
        v9 = h;
        v11 = v23.size;
        v12 = size;
      }
      else
      {
        v12 = 0;
      }

      v9->curArena.base = (uintptr)v8;
      v9->curArena.end = (uintptr)v8 + v11;
    }

    v16 = -runtime_physPageSize & (runtime_physPageSize + v9->curArena.base + (((npage + 511) & 0xFFFFFE00) << 13) - 1);
  }

  totalGrowth = v12;
  v = (void *)v9->curArena.base;
  v9->curArena.base = v16;
  v30 = v16 - (_DWORD)v;
  runtime_sysMap(v, v16 - (_DWORD)v, &runtime_gcController.heapReleased);
  v17 = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats)->committed;
  internal_runtime_atomic_Xaddint64();
  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  runtime__ptr_pageAlloc_grow(&h->pages, (uintptr)v, v30);
  result._r0 = v30 + totalGrowth;
  result._r1 = 1;
  return result;
}
