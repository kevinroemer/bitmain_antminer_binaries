// runtime.(*pageAlloc).allocToCache
runtime_pageCache __gostk runtime__ptr_pageAlloc_allocToCache(runtime_pageAlloc *p)
{
  int v1; // r10
  int v2; // r1
  int v3; // r2
  unsigned int v4; // r3
  unsigned int v5; // r4
  unsigned int v6; // r2
  runtime_pageAlloc *v7; // r3
  runtime_pallocData *v8; // r4
  char v9; // t1
  unsigned int v10; // r5
  runtime_pallocData *v11; // r4
  char *v12; // r0
  char v13; // t1
  int v14; // r2
  unsigned int v15; // r0
  uint64 *v16; // r7
  uint64 *v17; // r9
  int v18; // r12
  int v19; // r2
  unsigned __int64 v20; // kr00_8
  int v21; // r1
  string b; // [sp+4h] [bp-38h]
  uint searchIdx; // [sp+Ch] [bp-30h]
  bool alloc[4]; // [sp+10h] [bp-2Ch]
  unsigned int v25; // [sp+18h] [bp-24h]
  uintptr c; // [sp+1Ch] [bp-20h]
  __int64 c_4; // [sp+20h] [bp-1Ch]
  int c_12; // [sp+28h] [bp-14h]
  int c_16; // [sp+2Ch] [bp-10h]
  unsigned int ci; // [sp+30h] [bp-Ch]
  runtime_pallocData *chunk; // [sp+34h] [bp-8h]
  runtime_scavengeIndex *s; // [sp+38h] [bp-4h]
  runtime_pageCache result; // [sp+44h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 12);
  ((void (__fastcall *)(_DWORD, runtime_pageCache *))loc_8ECBC)(0, &result);
  if ( p->end > p->searchAddr.a >> 22 )
  {
    ((void (*)(void))loc_8ECBC)();
    v4 = *(_DWORD *)(v3 + 52);
    v5 = v4 >> 22;
    if ( *(_DWORD *)(v3 + 40) <= v4 >> 22 )
    {
      runtime_panicIndexU();
    }

    if ( *(_DWORD *)(*(_DWORD *)(v3 + 36) + 8 * v5 + 4) != 0 || *(_DWORD *)(*(_DWORD *)(v3 + 36) + 8 * v5) != 0 )
    {
      ci = v4 >> 22;
      v12 = *(char **)(v3 + 48);
      v13 = *v12;
      chunk = (runtime_pallocData *)&v12[128 * v5];
      *(_DWORD *)alloc = runtime__ptr_pallocBits_find(
                           (runtime_pallocBits *)chunk,
                           1u,
                           (v4 & (unsigned int)&byte_3FFFFF) >> 13)._r0;
      if ( *(_DWORD *)alloc != -1 )
      {
        v14 = *(_DWORD *)alloc >> 6;
        if ( *(_DWORD *)alloc >> 6 >= 8u )
        {
          runtime_panicIndexU();
        }

        c = (ci << 22) + ((*(_DWORD *)alloc & 0xFFFFFFC0) << 13);
        c_4 = ~chunk->pallocBits[v14];
        c_12 = chunk->scavenged[v14];
        c_16 = HIDWORD(chunk->scavenged[v14]);
        v7 = p;
        v11 = chunk;
        v6 = ci;
        goto LABEL_x401C0;
      }

      b.str = (uint8 *)"bad summary data";
      b.len = 16;
      runtime_throw(b);
    }
    else
    {
      searchIdx = runtime__ptr_pageAlloc_find((runtime_pageAlloc *)v3, 1u)._r0;
      if ( !searchIdx )
      {
        p->searchAddr = runtime_maxOffAddr;
        ((void (__fastcall *)(_DWORD, runtime_pageCache *))loc_8ECBC)(0, &result);
        return result;
      }

      v6 = searchIdx >> 22;
      v7 = p;
      v8 = (runtime_pallocData *)p->chunks[0];
      v9 = v8->pallocBits[0];
      v10 = (searchIdx & (unsigned int)&byte_3FFFFF) >> 19;
      v11 = &v8[searchIdx >> 22];
      if ( v10 < 8 )
      {
        c = searchIdx & 0xFFF80000;
        c_4 = ~v11->pallocBits[v10];
        c_12 = v11->scavenged[v10];
        c_16 = HIDWORD(v11->scavenged[v10]);

LABEL_x401C0:
        v15 = (c & 0x3FFFFF) >> 19;
        if ( v15 >= 8 )
        {
          runtime_panicIndexU();
        }

        v25 = v6;
        s = &v7->scav.index;
        v16 = &v11->scavenged[v15];
        v17 = &v11->pallocBits[v15];
        v18 = *((_DWORD *)v17 + 1);
        *(_DWORD *)v17 |= c_4;
        *((_DWORD *)v17 + 1) = HIDWORD(c_4) | v18;
        v19 = *((_DWORD *)v16 + 1) & ~(c_16 & HIDWORD(c_4));
        *(_DWORD *)v16 &= ~(c_12 & c_4);
        *((_DWORD *)v16 + 1) = v19;
        runtime__ptr_pageAlloc_update(v7, c, 64u, 0, 1);
        v20 = __PAIR64__(
                ((__PAIR64__(HIDWORD(c_4) & 0x55555555, c_4 & 0x55555555)
                + __PAIR64__((HIDWORD(c_4) >> 1) & 0x55555555, (c_4 >> 1) & 0x55555555)) >> 32)
              & 0x33333333,
                ((c_4 & 0x55555555) + ((c_4 >> 1) & 0x55555555)) & 0x33333333)
            + __PAIR64__(
                ((unsigned int)((__PAIR64__(HIDWORD(c_4) & 0x55555555, c_4 & 0x55555555)
                               + __PAIR64__((HIDWORD(c_4) >> 1) & 0x55555555, (c_4 >> 1) & 0x55555555)) >> 32) >> 2)
              & 0x33333333,
                ((__int64)(__PAIR64__(HIDWORD(c_4) & 0x55555555, c_4 & 0x55555555)
                         + __PAIR64__((HIDWORD(c_4) >> 1) & 0x55555555, (c_4 >> 1) & 0x55555555)) >> 2)
              & 0x33333333);
        v21 = (__PAIR64__((((v20 >> 4) + v20) >> 32) & 0xF0F0F0F, ((v20 >> 4) + v20) & 0xF0F0F0F) >> 8)
            + (((v20 >> 4) + v20) & 0xF0F0F0F);
        runtime__ptr_scavengeIndex_alloc(
          s,
          v25,
          ((unsigned __int8)(((((__PAIR64__((((v20 >> 4) + v20) >> 32) & 0xF0F0F0F, ((v20 >> 4) + v20) & 0xF0F0F0F) >> 8)
                              + __PAIR64__((((v20 >> 4) + v20) >> 32) & 0xF0F0F0F, ((v20 >> 4) + v20) & 0xF0F0F0F)) >> 16)
                            + (__PAIR64__((((v20 >> 4) + v20) >> 32) & 0xF0F0F0F, ((v20 >> 4) + v20) & 0xF0F0F0F) >> 8)
                            + __PAIR64__((((v20 >> 4) + v20) >> 32) & 0xF0F0F0F, ((v20 >> 4) + v20) & 0xF0F0F0F)) >> 32)
         + BYTE2(v21)
         + (_BYTE)v21)
        & 0x7F);
        p->searchAddr.a = c + 516096;
        ((void (*)(void))loc_8F0AC)();
        return result;
      }
    }

    runtime_panicIndexU();
  }

  return result;
}
