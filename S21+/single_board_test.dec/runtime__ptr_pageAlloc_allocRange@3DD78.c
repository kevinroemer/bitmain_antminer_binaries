// runtime.(*pageAlloc).allocRange
uintptr __gostk runtime__ptr_pageAlloc_allocRange(runtime_pageAlloc *p, uintptr base, uintptr npages)
{
  int v3; // r10
  int v4; // r1
  char array; // t1
  uintptr v6; // r3
  uintptr v7; // r5
  uintptr v8; // r7
  uint i; // r8
  runtime_pallocData *v10; // r3
  int v11; // r11
  unsigned int v12; // r0
  uintptr v13; // r1
  runtime_pageAlloc *v14; // r2
  uint j; // r3
  runtime_pallocData *v16; // r3
  int v17; // r11
  uint v18; // r0
  runtime_pallocData *v19; // r1
  int v20; // r11
  uint v21; // r0
  int k; // r2
  runtime_pallocData *v23; // r1
  int v24; // r11
  uint scava; // [sp+14h] [bp-40h]
  uint scavb; // [sp+14h] [bp-40h]
  uint scav; // [sp+14h] [bp-40h]
  unsigned int c; // [sp+1Ch] [bp-38h]
  uint v29; // [sp+24h] [bp-30h]
  uint v30; // [sp+24h] [bp-30h]
  uint v31; // [sp+24h] [bp-30h]
  unsigned int n; // [sp+28h] [bp-2Ch]
  uint ei; // [sp+2Ch] [bp-28h]
  unsigned int ec; // [sp+30h] [bp-24h]
  uintptr sc; // [sp+38h] [bp-1Ch]
  char *v36; // [sp+3Ch] [bp-18h]
  runtime_pallocData *m; // [sp+40h] [bp-14h]
  runtime_pallocData *chunk; // [sp+44h] [bp-10h]
  runtime_pallocData *v39; // [sp+48h] [bp-Ch]
  _runtime_index_runtime_scavengeIndex_runtime_releasedBg_internal_runtime_atomic_Uintptr_runtime_releasedEager_internal_runtime_atomic_Uintptr_ *s; // [sp+50h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  array = (char)p->summary[0].array;
  v6 = base + (npages << 13) - 1;
  v7 = base & (unsigned int)&byte_3FFFFF;
  v8 = base >> 22;
  sc = base >> 22;
  i = (base & (unsigned int)&byte_3FFFFF) >> 13;
  if ( v6 >> 22 == base >> 22 )
  {
    n = ((v6 & (unsigned int)&byte_3FFFFF) >> 13) - (v7 >> 13) + 1;
    v16 = (runtime_pallocData *)p->chunks[0];
    v17 = SLOBYTE(v16->pallocBits[0]);
    chunk = &v16[v8];
    v30 = runtime__ptr_pageBits_popcntRange((runtime_pageBits *)chunk->scavenged, v7 >> 13, n);
    runtime__ptr_pallocData_allocRange(chunk, i, n);
    runtime__ptr_scavengeIndex_alloc(&p->scav.index, sc, n);
    v18 = v30;
  }
  else
  {
    ec = v6 >> 22;
    ei = (v6 & (unsigned int)&byte_3FFFFF) >> 13;
    s = &p->scav;
    v10 = (runtime_pallocData *)p->chunks[0];
    v11 = SLOBYTE(v10->pallocBits[0]);
    m = &v10[v8];
    v29 = runtime__ptr_pageBits_popcntRange((runtime_pageBits *)m->scavenged, v7 >> 13, 512 - i);
    runtime__ptr_pallocData_allocRange(m, i, 512 - i);
    runtime__ptr_scavengeIndex_alloc(&p->scav.index, sc, 512 - i);
    v12 = sc + 1;
    v13 = base + (npages << 13) - 1;
    v14 = p;
    for ( j = v29; ; j = scavb )
    {
      scav = j;
      if ( v12 >= v13 >> 22 )
      {
        break;
      }

      if ( v12 >= 1024 )
      {
        runtime_panicIndexU();
      }

      c = v12;
      v19 = (runtime_pallocData *)v14->chunks[0];
      v20 = SLOBYTE(v19->pallocBits[0]);
      v36 = (char *)&v19[v12];
      v21 = j + runtime__ptr_pageBits_popcntRange((runtime_pageBits *)((uint64 *)v36 + 1), 0, 512u);
      for ( k = 0; k < 8; ++k )
      {
        *(_DWORD *)&v36[8 * k] = -1;
        *(_DWORD *)&v36[8 * k + 4] = -1;
      }

      scavb = v21;
      runtime_memclrNoHeapPointers();
      runtime__ptr_scavengeIndex_alloc(&s->index, c, 512u);
      v13 = base + (npages << 13) - 1;
      v14 = p;
      v12 = c + 1;
    }

    v23 = (runtime_pallocData *)v14->chunks[0];
    v24 = SLOBYTE(v23->pallocBits[0]);
    v39 = &v23[ec];
    v31 = runtime__ptr_pageBits_popcntRange((runtime_pageBits *)v39->scavenged, 0, ei + 1);
    runtime__ptr_pallocData_allocRange(v39, 0, ei + 1);
    runtime__ptr_scavengeIndex_alloc(&s->index, ec, ei + 1);
    v18 = scav + v31;
  }

  scava = v18;
  runtime__ptr_pageAlloc_update(p, base, npages, 1, 1);
  return scava << 13;
}
