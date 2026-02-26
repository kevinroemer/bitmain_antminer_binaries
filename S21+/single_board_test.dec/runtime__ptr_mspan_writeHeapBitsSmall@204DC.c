// runtime.(*mspan).writeHeapBitsSmall
uintptr __gostk runtime__ptr_mspan_writeHeapBitsSmall(
        runtime_mspan_0 *span,
        uintptr x,
        uintptr dataSize,
        internal_abi_Type *typ)
{
  uintptr Size; // r1
  uintptr PtrBytes; // r2
  uintptr v6; // r0
  uintptr v7; // r4
  int v8; // r3
  uintptr v9; // r0
  int v10; // r1
  unsigned int v11; // r3
  uintptr v12; // r6
  unsigned int v13; // r2
  unsigned int v14; // r8
  unsigned __int32 v15; // r0
  int v16; // r5
  uintptr v17; // r6
  int v18; // r3
  unsigned int v19; // r6
  int v20; // r7
  _slice_uintptr v21; // [sp+8h] [bp-18h]
  uintptr src; // [sp+14h] [bp-Ch]
  uintptr elemsize; // [sp+18h] [bp-8h]
  uintptr v24; // [sp+1Ch] [bp-4h]

  Size = typ->Size_;
  PtrBytes = typ->PtrBytes;
  if ( typ->Size_ == 4 )
  {
    v8 = 1 << (dataSize >> 2);
    if ( dataSize >> 2 >= 256 )
    {
      v8 = 0;
    }

    v6 = v8 - 1;
  }
  else
  {
    v6 = *(_DWORD *)typ->GCData;
    v7 = typ->Size_;
    while ( dataSize > Size )
    {
      v19 = Size >> 2;
      v20 = *(_DWORD *)typ->GCData << (Size >> 2);
      Size += v7;
      PtrBytes += v7;
      if ( v19 >= 256 )
      {
        v20 = 0;
      }

      v6 |= v20;
    }
  }

  src = v6;
  v24 = PtrBytes;
  elemsize = span->elemsize;
  v21 = runtime__ptr_mspan_heapBits(span);
  v9 = x - span->startAddr;
  v10 = (v9 >> 2) & 0x1F;
  v11 = v10 + (elemsize >> 2);
  v12 = v9 >> 7;
  if ( v11 <= 32 )
  {
    if ( v21.len <= v9 >> 7 )
    {
      runtime_panicIndexU();
    }

    v18 = 1 << (elemsize >> 2);
    if ( elemsize >> 2 >= 256 )
    {
      v18 = 0;
    }

    v21.array[v12] = v21.array[v12] & ~((v18 - 1) << v10) | (src << v10);
  }
  else
  {
    if ( v21.len <= v9 >> 7 )
    {
      runtime_panicIndexU();
    }

    v13 = 32 - v10;
    v14 = 4294967295u >> (32 - v10);
    v15 = v12 + 1;
    if ( (unsigned int)(32 - v10) >= 256 )
    {
      v14 = 0;
    }

    v21.array[v12] = v21.array[v12] & v14 | (src << v10);
    if ( v21.len <= v15 )
    {
      runtime_panicIndexU();
    }

    v16 = 1 << (v11 - 32);
    v17 = src >> v13;
    if ( v13 >= 256 )
    {
      v17 = 0;
    }

    if ( v11 - 32 >= 256 )
    {
      v16 = 0;
    }

    v21.array[v15] = -v16 & v21.array[v15] | v17;
  }

  return v24;
}
