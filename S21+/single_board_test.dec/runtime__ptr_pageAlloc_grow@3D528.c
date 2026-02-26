// runtime.(*pageAlloc).grow
void __gostk runtime__ptr_pageAlloc_grow(runtime_pageAlloc *p, uintptr base, uintptr size)
{
  int v3; // r10
  int v4; // r1
  int array_low; // r11
  unsigned int start; // r1
  runtime_pageAlloc *v7; // r0
  uintptr v8; // r2
  uintptr v9; // r4
  uintptr v10; // r3
  runtime_pallocData *v11; // r1
  int v12; // r11
  runtime_pallocData *v13; // r0
  runtime_pageAlloc *v14; // r2
  string v15; // [sp+4h] [bp-2Ch]
  runtime_addrRange na; // [sp+Ch] [bp-24h]
  runtime_pallocData *n; // [sp+Ch] [bp-24h]
  runtime_offAddr b; // [sp+18h] [bp-18h]
  uintptr limit; // [sp+1Ch] [bp-14h]
  unsigned int c; // [sp+20h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  array_low = SLOBYTE(p->summary[0].array);
  limit = (size + base + 4194303) & 0xFFC00000;
  b.a = base & 0xFFC00000;
  runtime__ptr_pageAlloc_sysGrow(p, base & 0xFFC00000, limit);
  p->summaryMappedReady += runtime__ptr_scavengeIndex_grow(&p->scav.index, base & 0xFFC00000, limit, p->sysStat);
  start = p->start;
  if ( !start || start > b.a >> 22 )
  {
    p->start = (base & 0xFFC00000) >> 22;
  }

  if ( p->end < limit >> 22 )
  {
    p->end = limit >> 22;
  }

  na = runtime_makeAddrRange(base & 0xFFC00000, limit);
  runtime__ptr_addrRanges_add(&p->inUse, na);
  v7 = p;
  v8 = base & 0xFFC00000;
  if ( p->searchAddr.a > b.a )
  {
    p->searchAddr = b;
  }

  v9 = (size + base + 4194303) & 0xFFC00000;
  v10 = (base & 0xFFC00000) >> 22;
  while ( v10 < v9 >> 22 )
  {
    c = v10;
    if ( !v7->chunks[0] )
    {
      n = (runtime_pallocData *)runtime_sysAlloc(131072u, v7->sysStat);
      v13 = n;
      if ( !n )
      {
        v15.str = (uint8 *)"pageAlloc: out of memory";
        v15.len = 24;
        runtime_throw(v15);
      }

      v14 = p;
      if ( !p->test )
      {
        if ( p->chunkHugePages )
        {
          runtime_sysHugePageOS(n, 131072u);
        }
        else
        {
          runtime_sysNoHugePageOS(n, 131072u);
        }

        v13 = n;
        v14 = p;
      }

      v14->chunks[0] = (runtime_pallocData (*)[1024])v13;
      v7 = v14;
      v10 = c;
    }

    if ( v10 >= 1024 )
    {
      runtime_panicIndexU();
    }

    v11 = (runtime_pallocData *)v7->chunks[0];
    v12 = SLOBYTE(v11->pallocBits[0]);
    runtime__ptr_pageBits_setRange((runtime_pageBits *)v11[v10].scavenged, 0, 512u);
    v10 = c + 1;
    v7 = p;
    v8 = base & 0xFFC00000;
    v9 = (size + base + 4194303) & 0xFFC00000;
  }

  runtime__ptr_pageAlloc_update(v7, v8, size >> 13, 1, 0);
}
