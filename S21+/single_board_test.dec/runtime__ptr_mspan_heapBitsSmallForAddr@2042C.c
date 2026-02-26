// runtime.(*mspan).heapBitsSmallForAddr
uintptr __gostk runtime__ptr_mspan_heapBitsSmallForAddr(runtime_mspan_0 *span, uintptr addr)
{
  uintptr elemsize; // r3
  uintptr startAddr; // r0
  uintptr v4; // r1
  uintptr v5; // r0
  uintptr v6; // r2
  int v7; // r0
  uintptr v8; // r4
  unsigned int v9; // r5
  unsigned int *v10; // r2
  int *v11; // r1
  unsigned int v12; // r3
  unsigned int v13; // r4
  unsigned int v14; // r2
  int v15; // r5
  int v16; // r1
  int v17; // r1
  unsigned int v19; // r1
  unsigned int v20; // r2
  int v21; // r3

  elemsize = span->elemsize;
  startAddr = span->startAddr;
  v4 = startAddr + (span->npages << 13) - ((span->npages << 8) & 0x7FFFFFF);
  v5 = addr - startAddr;
  v6 = v5 >> 7;
  v7 = (v5 >> 2) & 0x1F;
  v8 = v6 + 1;
  v9 = v7 + (elemsize >> 2);
  v10 = (unsigned int *)(v4 + 4 * v6);
  v11 = (int *)(v4 + 4 * v8);
  if ( v9 <= 32 )
  {
    v19 = elemsize >> 2;
    v20 = *v10;
    v21 = 1 << (elemsize >> 2);
    if ( v19 >= 256 )
    {
      v21 = 0;
    }

    return (v21 - 1) & (v20 >> v7);
  }
  else
  {
    v12 = 32 - v7;
    v13 = v9 - 32;
    v14 = *v10;
    v15 = 1 << (v9 - 32);
    v16 = *v11;
    if ( v13 >= 256 )
    {
      v15 = 0;
    }

    v17 = (v16 & (v15 - 1)) << v12;
    if ( v12 >= 256 )
    {
      v17 = 0;
    }

    return v17 | (v14 >> v7);
  }
}
