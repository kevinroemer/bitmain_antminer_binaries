// runtime.rawruneslice
_slice_int32 __gostk runtime_rawruneslice(int size)
{
  int v1; // r10
  int v2; // r1
  uintptr v3; // r3
  uintptr v4; // r3
  unsigned int v5; // r0
  uintptr v6; // r3
  unsigned int v7; // r0
  int32 *v8; // r0
  uintptr v9; // r1
  signed __int32 v10; // r2
  string v11; // [sp+4h] [bp-18h]
  int32 *v12; // [sp+10h] [bp-Ch]
  uintptr mem; // [sp+14h] [bp-8h]
  _slice_int32 b; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)size > 1073741823 )
  {
    v11.str = (uint8 *)"out of memory";
    v11.len = 13;
    runtime_throw(v11);
  }

  v3 = 4 * size;
  if ( (unsigned int)(4 * size) > 32760 )
  {
    if ( v3 + 8191 >= 4 * size )
    {
      v3 = (v3 + 8191) & 0xFFFFE000;
    }
  }

  else if ( v3 > 1016 )
  {
    v6 = v3 - 897;
    if ( v6 >> 7 >= 249 )
    {
      runtime_panicIndexU();
    }

    v7 = runtime_size_to_class128[v6 >> 7];
    if ( v7 >= 68 )
    {
      runtime_panicIndex();
    }

    v3 = runtime_class_to_size[v7];
  }
  else
  {
    v4 = v3 + 7;
    if ( v4 >> 3 >= 129 )
    {
      runtime_panicIndexU();
    }

    v5 = runtime_size_to_class8[v4 >> 3];
    if ( v5 >= 68 )
    {
      runtime_panicIndex();
    }

    v3 = runtime_class_to_size[v5];
  }

  mem = v3;
  v12 = (int32 *)runtime_mallocgc(v3, nullptr, 0);
  v8 = v12;
  v9 = mem;
  v10 = size;
  if ( mem != 4 * size )
  {
    runtime_memclrNoHeapPointers();
    v8 = v12;
    v9 = mem;
    v10 = size;
  }

  b.len = v10;
  b.cap = v9 >> 2;
  b.array = v8;
  return b;
}
