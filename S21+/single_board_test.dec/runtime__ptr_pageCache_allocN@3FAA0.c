// runtime.(*pageCache).allocN
retval_3FAA0 __gostk runtime__ptr_pageCache_allocN(runtime_pageCache *c, uintptr npages)
{
  int v2; // r10
  int v3; // r1
  unsigned int cache; // r1
  unsigned int cache_high; // r2
  uintptr v6; // r4
  unsigned int v7; // r7
  int v8; // r5
  int v9; // r6
  int v10; // r9
  unsigned int v11; // r12
  unsigned int v12; // r5
  unsigned int v13; // r6
  unsigned int v14; // r2
  int v15; // r5
  int v16; // r6
  unsigned int v17; // r1
  int v18; // r4
  unsigned int v19; // r8
  unsigned int v20; // r12
  int v21; // r4
  unsigned int v22; // r8
  int v23; // r2
  unsigned int v24; // r12
  unsigned int v25; // r5
  unsigned int scav_high; // r0
  unsigned __int64 v27; // kr08_8
  int v28; // r2
  int v29; // r7
  unsigned int v30; // r3
  unsigned int v31; // r6
  unsigned int v32; // r8
  int v33; // r6
  int v34; // r2
  int v35; // r5
  signed __int64 v36; // kr10_8
  unsigned __int64 v37; // kr18_8
  int v38; // r1
  unsigned int v39; // [sp+8h] [bp-4h]
  retval_3FAA0 result; // [sp+18h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  cache = c->cache;
  cache_high = HIDWORD(c->cache);
  v39 = cache_high;
  v6 = npages - 1;
  v7 = 1;
  while ( v6 )
  {
    if ( v7 >= v6 )
    {
      v18 = v6 & 0x3F;
      v19 = cache_high << (32 - v18);
      v20 = cache_high >> (v18 - 32);
      cache_high &= cache_high >> v18;
      if ( (unsigned int)(v18 - 32) >= 256 )
      {
        v20 = 0;
      }

      if ( (unsigned int)(32 - v18) >= 256 )
      {
        v19 = 0;
      }

      cache &= v19 | (cache >> v18) | v20;
      break;
    }

    v10 = cache_high & (cache_high >> (v7 & 0x3F));
    v11 = 32 - (v7 & 0x3F);
    v12 = cache_high << v11;
    v13 = (v7 & 0x3F) - 32;
    v14 = cache_high >> v13;
    if ( v13 >= 256 )
    {
      v14 = 0;
    }

    if ( v11 >= 256 )
    {
      v12 = 0;
    }

    cache &= v12 | (cache >> (v7 & 0x3F)) | v14;
    if ( v10 == 0 && cache == 0 )
    {
      v15 = HIDWORD(c->cache);
      v16 = c->cache;
      v17 = 64;
      goto LABEL_xBB4;
    }

    v6 -= v7;
    v7 *= 2;
    v8 = HIDWORD(c->cache);
    v9 = c->cache;
    cache_high = v10;
  }

  v17 = __clz(__rbit32(cache)) + (__clz(__rbit32(cache_high)) & ~((int)((cache >> 1) - cache) >> 31));

LABEL_xBB4:
  if ( v17 < 64 )
  {
    v21 = 1 << npages;
    v22 = 1u >> (32 - npages);
    v23 = 1 << (npages - 32);
    v24 = 32 - v17;
    v25 = v17 - 32;
    scav_high = HIDWORD(c->scav);
    if ( npages >= 256 )
    {
      v21 = 0;
    }

    if ( npages - 32 >= 256 )
    {
      v23 = 0;
    }

    if ( 32 - npages >= 256 )
    {
      v22 = 0;
    }

    v27 = __PAIR64__(v23 | v22, v21) - 1;
    v28 = (__PAIR64__(v23 | v22, v21) - 1) >> 32 << v17;
    v29 = (_DWORD)v27 << v25;
    v30 = (unsigned int)v27 >> v24;
    v31 = c->scav & ((_DWORD)v27 << v17);
    LODWORD(c->cache) &= ~((_DWORD)v27 << v17);
    v32 = v31 >> 1;
    v33 = v31 & 0x55555555;
    if ( v25 >= 256 )
    {
      v29 = 0;
    }

    if ( v24 >= 256 )
    {
      v30 = 0;
    }

    v34 = v28 | v30 | v29;
    HIDWORD(c->cache) = v39 & ~v34;
    v35 = HIDWORD(c->scav);
    LODWORD(c->scav) &= ~((_DWORD)v27 << v17);
    HIDWORD(c->scav) = v35 & ~v34;
    result._r0 = c->base + (v17 << 13);
    v36 = __PAIR64__(v34 & scav_high & 0x55555555, v33)
        + __PAIR64__(((v34 & scav_high) >> 1) & 0x55555555, v32 & 0x55555555);
    v37 = __PAIR64__(HIDWORD(v36) & 0x33333333, v36 & 0x33333333)
        + __PAIR64__((HIDWORD(v36) >> 2) & 0x33333333, (v36 >> 2) & 0x33333333);
    v38 = (__PAIR64__((((v37 >> 4) + v37) >> 32) & 0xF0F0F0F, ((v37 >> 4) + v37) & 0xF0F0F0F) >> 8)
        + (((v37 >> 4) + v37) & 0xF0F0F0F);
    result._r1 = (((unsigned __int8)(((((__PAIR64__(
                                           (((v37 >> 4) + v37) >> 32) & 0xF0F0F0F,
                                           ((v37 >> 4) + v37) & 0xF0F0F0F) >> 8)
                                      + __PAIR64__(
                                          (((v37 >> 4) + v37) >> 32) & 0xF0F0F0F,
                                          ((v37 >> 4) + v37) & 0xF0F0F0F)) >> 16)
                                    + (__PAIR64__(
                                         (((v37 >> 4) + v37) >> 32) & 0xF0F0F0F,
                                         ((v37 >> 4) + v37) & 0xF0F0F0F) >> 8)
                                    + __PAIR64__((((v37 >> 4) + v37) >> 32) & 0xF0F0F0F, ((v37 >> 4) + v37) & 0xF0F0F0F)) >> 32)
                 + BYTE2(v38)
                 + (_BYTE)v38)
                & 0x7F) << 13;
  }
  else
  {
    result._r0 = 0;
    result._r1 = 0;
  }

  return result;
}
