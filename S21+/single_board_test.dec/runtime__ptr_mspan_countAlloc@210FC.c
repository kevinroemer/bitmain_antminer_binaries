// runtime.(*mspan).countAlloc
int __gostk runtime__ptr_mspan_countAlloc(runtime_mspan_0 *s)
{
  unsigned int v1; // r2
  int v2; // r3
  runtime_gcBits *gcmarkBits; // r4
  uint8 x; // t1
  unsigned int v5; // r5
  unsigned int v6; // r4
  __int64 v7; // r6
  unsigned __int64 v8; // kr00_8
  int v9; // r5

  v1 = 0;
  v2 = 0;
  while ( v1 < ((unsigned int)s->nelems + 7) >> 3 )
  {
    gcmarkBits = s->gcmarkBits;
    x = gcmarkBits->x;
    v5 = *(_DWORD *)&gcmarkBits[v1].x;
    v6 = *(_DWORD *)&gcmarkBits[v1 + 4].x;
    LODWORD(v7) = (v5 >> 1) & 0x55555555;
    HIDWORD(v7) = (v6 >> 1) & 0x55555555;
    v1 += 8;
    v8 = __PAIR64__(
           ((__PAIR64__(v6 & 0x55555555, v5 & 0x55555555) + v7) >> 32) & 0x33333333,
           ((v5 & 0x55555555) + v7) & 0x33333333)
       + __PAIR64__(
           ((unsigned int)((__PAIR64__(v6 & 0x55555555, v5 & 0x55555555) + v7) >> 32) >> 2) & 0x33333333,
           ((__int64)(__PAIR64__(v6 & 0x55555555, v5 & 0x55555555) + v7) >> 2) & 0x33333333);
    v9 = (__PAIR64__((((v8 >> 4) + v8) >> 32) & 0xF0F0F0F, ((v8 >> 4) + v8) & 0xF0F0F0F) >> 8)
       + (((v8 >> 4) + v8) & 0xF0F0F0F);
    v2 += ((unsigned __int8)(((((__PAIR64__((((v8 >> 4) + v8) >> 32) & 0xF0F0F0F, ((v8 >> 4) + v8) & 0xF0F0F0F) >> 8)
                              + __PAIR64__((((v8 >> 4) + v8) >> 32) & 0xF0F0F0F, ((v8 >> 4) + v8) & 0xF0F0F0F)) >> 16)
                            + (__PAIR64__((((v8 >> 4) + v8) >> 32) & 0xF0F0F0F, ((v8 >> 4) + v8) & 0xF0F0F0F) >> 8)
                            + __PAIR64__((((v8 >> 4) + v8) >> 32) & 0xF0F0F0F, ((v8 >> 4) + v8) & 0xF0F0F0F)) >> 32)
         + BYTE2(v9)
         + (_BYTE)v9)
        & 0x7F;
  }

  return v2;
}
