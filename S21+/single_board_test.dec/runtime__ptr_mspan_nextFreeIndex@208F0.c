// runtime.(*mspan).nextFreeIndex
uint16 __gostk runtime__ptr_mspan_nextFreeIndex(runtime_mspan_0 *s)
{
  int v1; // r10
  int v2; // r1
  runtime_mspan_0 *v3; // r0
  uint16 freeindex; // r1
  uint16 nelems; // r2
  unsigned int v6; // r3
  unsigned int v7; // r4
  uint16 v8; // r1
  uint16 v9; // r1
  unsigned int allocCache_high; // r2
  unsigned int v11; // r6
  int v12; // r7
  unsigned int v13; // r8
  unsigned int v14; // r9
  unsigned int v15; // r4
  unsigned int v16; // r2
  int v17; // r5
  uint16 v18; // r12
  string v19; // [sp+4h] [bp-14h]
  uint16 snelems; // [sp+Eh] [bp-Ah]
  uint16 sfreeindex; // [sp+10h] [bp-8h]
  uint16 sfreeindexa; // [sp+10h] [bp-8h]
  uint16 result; // [sp+12h] [bp-6h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = s;
  freeindex = s->freeindex;
  nelems = s->nelems;
  v6 = nelems;
  if ( freeindex == nelems )
  {
    return s->freeindex;
  }

  if ( nelems < (unsigned int)freeindex )
  {
    v19.str = (uint8 *)"s.freeindex > s.nelems";
    v19.len = 22;
    runtime_throw(v19);
  }

  snelems = s->nelems;
  v7 = (__clz(__rbit32(HIDWORD(s->allocCache)))
      & ~((signed int)((LODWORD(s->allocCache) >> 1) - LODWORD(s->allocCache)) >> 31))
     + __clz(__rbit32(s->allocCache));
  while ( v7 == 64 )
  {
    v8 = (freeindex + 64) & 0xFFC0;
    if ( v6 <= v8 )
    {
      v3->freeindex = nelems;
      return nelems;
    }

    sfreeindex = v8;
    runtime__ptr_mspan_refillAllocCache(v3, v8 >> 3);
    v3 = s;
    v7 = (__clz(__rbit32(HIDWORD(s->allocCache)))
        & ~((signed int)((LODWORD(s->allocCache) >> 1) - LODWORD(s->allocCache)) >> 31))
       + __clz(__rbit32(s->allocCache));
    nelems = snelems;
    v6 = snelems;
    freeindex = sfreeindex;
  }

  v9 = freeindex + v7;
  if ( v6 <= v9 )
  {
    v3->freeindex = nelems;
    return nelems;
  }
  else
  {
    allocCache_high = HIDWORD(v3->allocCache);
    v11 = 31 - v7;
    v12 = allocCache_high << (31 - v7);
    v13 = v7 - 31;
    v14 = allocCache_high >> (v7 - 31);
    v15 = v7 + 1;
    v16 = allocCache_high >> v15;
    v17 = LODWORD(v3->allocCache) >> v15;
    v18 = v9 + 1;
    if ( v15 >= 256 )
    {
      v16 = 0;
      v17 = 0;
    }

    if ( v11 >= 256 )
    {
      v12 = 0;
    }

    if ( v13 >= 256 )
    {
      v14 = 0;
    }

    LODWORD(v3->allocCache) = v17 | v12 | v14;
    HIDWORD(v3->allocCache) = v16;
    if ( (v18 & 0x3F) == 0 && v6 != v18 )
    {
      result = v9;
      sfreeindexa = v9 + 1;
      runtime__ptr_mspan_refillAllocCache(v3, v18 >> 3);
      v3 = s;
      v9 = result;
      v18 = sfreeindexa;
    }

    v3->freeindex = v18;
    return v9;
  }
}
