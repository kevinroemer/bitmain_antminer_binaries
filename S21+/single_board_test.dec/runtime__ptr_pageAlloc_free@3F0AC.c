// runtime.(*pageAlloc).free
void __gostk runtime__ptr_pageAlloc_free(runtime_pageAlloc *p, uintptr base, uintptr npages)
{
  int v3; // r10
  int v4; // r1
  uintptr v5; // r5
  uintptr v6; // r0
  unsigned int v7; // r1
  uintptr v8; // r5
  uintptr v9; // r7
  uint v10; // r8
  unsigned int v11; // r6
  runtime_pallocData *v12; // r3
  int v13; // r11
  unsigned int v14; // r0
  uintptr v15; // r1
  runtime_pageAlloc *v16; // r2
  runtime_pallocData *v17; // r3
  int v18; // r11
  runtime_pallocData *v19; // r7
  int v20; // r11
  uintptr v21; // r0
  runtime_pallocData *v22; // r7
  uint v23; // r3
  uint64 *v24; // r6
  int v25; // r8
  unsigned int v26; // r0
  unsigned int v27; // r4
  unsigned int v28; // r7
  int v29; // r9
  int v30; // r11
  runtime_pallocData *v31; // r1
  int v32; // r11
  uintptr limit; // [sp+20h] [bp-20h]
  unsigned int c; // [sp+24h] [bp-1Ch]
  unsigned int v35; // [sp+28h] [bp-18h]
  uint ei; // [sp+2Ch] [bp-14h]
  unsigned int ec; // [sp+30h] [bp-10h]
  uintptr sc; // [sp+38h] [bp-8h]
  _runtime_index_runtime_scavengeIndex_runtime_releasedBg_internal_runtime_atomic_Uintptr_runtime_releasedEager_internal_runtime_atomic_Uintptr_ *s; // [sp+3Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 12);
  if ( base < p->searchAddr.a )
  {
    p->searchAddr.a = base;
  }

  v5 = base + (npages << 13);
  if ( npages == 1 )
  {
    v19 = (runtime_pallocData *)p->chunks[0];
    v20 = SLOBYTE(v19->pallocBits[0]);
    v21 = (base & (unsigned int)&byte_3FFFFF) >> 19;
    v22 = &v19[base >> 22];
    if ( v21 >= 8 )
    {
      runtime_panicIndexU();
    }

    v23 = (base & (unsigned int)&byte_3FFFFF) >> 13;
    v24 = &v22->pallocBits[v21];
    v25 = *((_DWORD *)v24 + 1);
    *(_DWORD *)v24 &= ~(1 << (v23 & 0x3F));
    v26 = 32 - (v23 & 0x3F);
    v27 = 1u >> v26;
    v28 = (v23 & 0x3F) - 32;
    v29 = 1 << v28;
    if ( v26 >= 256 )
    {
      v27 = 0;
    }

    if ( v28 >= 256 )
    {
      v29 = 0;
    }

    *((_DWORD *)v24 + 1) = v25 & ~(v27 | v29);
    runtime__ptr_scavengeIndex_free(&p->scav.index, base >> 22, v23, 1u);
  }
  else
  {
    v6 = v5 - 1;
    v7 = (v5 - 1) >> 22;
    v8 = base & (unsigned int)&byte_3FFFFF;
    v9 = base >> 22;
    sc = base >> 22;
    v10 = (base & (unsigned int)&byte_3FFFFF) >> 13;
    v11 = (v6 & (unsigned int)&byte_3FFFFF) >> 13;
    if ( v7 == base >> 22 )
    {
      v17 = (runtime_pallocData *)p->chunks[0];
      v18 = SLOBYTE(v17->pallocBits[0]);
      runtime__ptr_pageBits_clearRange((runtime_pageBits *)&v17[v9], v8 >> 13, v11 - (v8 >> 13) + 1);
      runtime__ptr_scavengeIndex_free(&p->scav.index, sc, v10, v11 - (v8 >> 13) + 1);
    }
    else
    {
      limit = v6;
      ec = v7;
      ei = (v6 & (unsigned int)&byte_3FFFFF) >> 13;
      s = &p->scav;
      v12 = (runtime_pallocData *)p->chunks[0];
      v13 = SLOBYTE(v12->pallocBits[0]);
      runtime__ptr_pageBits_clearRange((runtime_pageBits *)&v12[v9], v8 >> 13, 512 - v10);
      runtime__ptr_scavengeIndex_free(&p->scav.index, sc, v10, 512 - v10);
      v14 = sc + 1;
      v15 = limit;
      v16 = p;
      while ( v14 < v15 >> 22 )
      {
        if ( v14 >= 1024 )
        {
          runtime_panicIndexU();
        }

        c = v14;
        v30 = *(char *)v16->chunks[0];
        v35 = v14 + 1;
        runtime_memclrNoHeapPointers();
        runtime__ptr_scavengeIndex_free(&s->index, c, 0, 512u);
        v15 = limit;
        v16 = p;
        v14 = v35;
      }

      v31 = (runtime_pallocData *)v16->chunks[0];
      v32 = SLOBYTE(v31->pallocBits[0]);
      runtime__ptr_pageBits_clearRange((runtime_pageBits *)&v31[ec], 0, ei + 1);
      runtime__ptr_scavengeIndex_free(&s->index, ec, 0, ei + 1);
    }
  }

  runtime__ptr_pageAlloc_update(p, base, npages, 1, 0);
}
