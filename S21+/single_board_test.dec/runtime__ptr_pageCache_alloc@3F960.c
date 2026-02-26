// runtime.(*pageCache).alloc
retval_3F960 __gostk runtime__ptr_pageCache_alloc(runtime_pageCache *c, uintptr npages)
{
  int v2; // r10
  int v3; // r1
  unsigned int cache; // r1
  unsigned int cache_high; // r2
  unsigned int v6; // r3
  unsigned int scav_high; // r5
  int v8; // r4
  int v9; // r7
  unsigned int v10; // r5
  int v11; // r12
  unsigned int v12; // lr
  int v13; // r9
  int v14; // r1
  int v15; // r4
  retval_3F960 result; // [sp+20h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  cache = c->cache;
  cache_high = HIDWORD(c->cache);
  if ( cache_high == 0 && cache == 0 )
  {
    return 0;
  }

  if ( npages != 1 )
  {
    return runtime__ptr_pageCache_allocN(c, npages);
  }

  v6 = __clz(__rbit32(cache)) + (__clz(__rbit32(cache_high)) & ~((int)((cache >> 1) - cache) >> 31));
  scav_high = HIDWORD(c->scav);
  v8 = LODWORD(c->scav) >> v6;
  v9 = scav_high << (32 - v6);
  v10 = scav_high >> (v6 - 32);
  v11 = 1 << v6;
  v12 = 1u >> (32 - v6);
  v13 = 1 << (v6 - 32);
  if ( v6 - 32 >= 256 )
  {
    LOBYTE(v10) = 0;
    v13 = 0;
  }

  if ( v6 >= 256 )
  {
    LOBYTE(v8) = 0;
    v11 = 0;
  }

  LODWORD(c->cache) = cache & ~v11;
  if ( 32 - v6 >= 256 )
  {
    LOBYTE(v9) = 0;
    v12 = 0;
  }

  v14 = ((unsigned __int8)(v9 | v8) | (unsigned __int8)v10) & 1;
  HIDWORD(c->cache) = cache_high & ~(v13 | v12);
  v15 = HIDWORD(c->scav) & ~(v13 | v12);
  LODWORD(c->scav) &= ~v11;
  HIDWORD(c->scav) = v15;
  result._r0 = c->base + (v6 << 13);
  result._r1 = v14 << 13;
  return result;
}
