// runtime.rawbyteslice
_slice_uint8 __gostk runtime_rawbyteslice(int size)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r0
  uintptr v4; // r0
  unsigned int v5; // r0
  uint8 *v6; // r0
  signed __int32 v7; // r1
  signed __int32 v8; // r2
  uint8 *v9; // [sp+10h] [bp-Ch]
  uintptr cap; // [sp+14h] [bp-8h]
  _slice_uint8 b; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)size > 32760 )
  {
    if ( size < (unsigned int)(size + 8191) )
    {
      v4 = (size + 8191) & 0xFFFFE000;
    }
    else
    {
      v4 = size;
    }
  }

  else if ( (unsigned int)size > 1016 )
  {
    if ( (unsigned int)(size - 897) >> 7 >= 249 )
    {
      runtime_panicIndexU();
    }

    v5 = runtime_size_to_class128[(unsigned int)(size - 897) >> 7];
    if ( v5 >= 68 )
    {
      runtime_panicIndex();
    }

    v4 = runtime_class_to_size[v5];
  }
  else
  {
    if ( (unsigned int)(size + 7) >> 3 >= 129 )
    {
      runtime_panicIndexU();
    }

    v3 = runtime_size_to_class8[(unsigned int)(size + 7) >> 3];
    if ( v3 >= 68 )
    {
      runtime_panicIndex();
    }

    v4 = runtime_class_to_size[v3];
  }

  cap = v4;
  v9 = (uint8 *)runtime_mallocgc(v4, nullptr, 0);
  v6 = v9;
  v7 = size;
  v8 = cap;
  if ( size != cap )
  {
    runtime_memclrNoHeapPointers();
    v6 = v9;
    v7 = size;
    v8 = cap;
  }

  b.len = v7;
  b.cap = v8;
  b.array = v6;
  return b;
}
