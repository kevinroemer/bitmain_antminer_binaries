// runtime.(*pageCache).flush
void __gostk runtime__ptr_pageCache_flush(runtime_pageCache *c, runtime_pageAlloc *p)
{
  int v2; // r10
  int v3; // r1
  runtime_pageCache *v4; // r2
  runtime_pageAlloc *v5; // r3
  int array_low; // r11
  uintptr v7; // r4
  unsigned int j; // r0
  int v9; // r9
  int v10; // lr
  unsigned int v11; // r5
  int v12; // r5
  uint page; // r6
  runtime_pallocData *v14; // r7
  int v15; // r11
  char *v16; // r7
  char *v17; // r2
  int v18; // r4
  unsigned int v19; // r1
  unsigned int v20; // r7
  unsigned int v21; // r5
  int v22; // r9
  runtime_pallocData *v23; // r2
  int v24; // r11
  uint i; // [sp+14h] [bp-14h]
  int v26; // [sp+18h] [bp-10h]
  int v27; // [sp+1Ch] [bp-Ch]
  uintptr v28; // [sp+20h] [bp-8h]
  uintptr ci; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 12);
  v4 = c;
  if ( HIDWORD(c->cache) != 0 || LODWORD(c->cache) != 0 )
  {
    v5 = p;
    array_low = SLOBYTE(p->summary[0].array);
    ci = c->base >> 22;
    v7 = c->base & 0x3FFFFF;
    v28 = v7;
    for ( j = 0; j < 64; ++j )
    {
      i = j;
      v9 = 1 << j;
      v10 = 1 << (j - 32);
      v11 = 1u >> (32 - j);
      if ( 32 - j >= 256 )
      {
        v11 = 0;
      }

      if ( j - 32 >= 256 )
      {
        v10 = 0;
      }

      v12 = v11 | v10;
      if ( (v12 & HIDWORD(v4->cache)) != 0 || (v4->cache & v9) != 0 )
      {
        page = j + (v7 >> 13);
        v14 = (runtime_pallocData *)v5->chunks[0];
        v15 = SLOBYTE(v14->pallocBits[0]);
        v16 = (char *)&v14[ci];
        if ( page >> 6 >= 8 )
        {
          runtime_panicIndexU();
        }

        v27 = 1 << j;
        v26 = v12;
        v17 = &v16[8 * (page >> 6)];
        v18 = *((_DWORD *)v17 + 1);
        *(_DWORD *)v17 &= ~(1 << (page & 0x3F));
        v19 = 32 - (page & 0x3F);
        v20 = 1u >> v19;
        v21 = (page & 0x3F) - 32;
        v22 = 1 << v21;
        if ( v21 >= 256 )
        {
          v22 = 0;
        }

        if ( v19 >= 256 )
        {
          v20 = 0;
        }

        *((_DWORD *)v17 + 1) = v18 & ~(v22 | v20);
        runtime__ptr_scavengeIndex_free(&v5->scav.index, ci, page, 1u);
        j = i;
        v4 = c;
        v5 = p;
        v7 = v28;
        v12 = v26;
        v9 = v27;
      }

      if ( (HIDWORD(v4->scav) & v12) != 0 || (v4->scav & v9) != 0 )
      {
        v23 = (runtime_pallocData *)v5->chunks[0];
        v24 = SLOBYTE(v23->pallocBits[0]);
        runtime__ptr_pageBits_setRange((runtime_pageBits *)v23[ci].scavenged, j + (v7 >> 13), 1u);
        j = i;
        v4 = c;
        v5 = p;
        v7 = v28;
      }
    }

    if ( v4->base < v5->searchAddr.a )
    {
      v5->searchAddr.a = v4->base;
    }

    runtime__ptr_pageAlloc_update(v5, v4->base, 64u, 0, 0);
    ((void (__fastcall *)(_DWORD, runtime_pageCache *))loc_8ECBC)(0, c);
  }
}
