// runtime.typePointers.fastForward
runtime_typePointers __gostk runtime_typePointers_fastForward(runtime_typePointers tp, uintptr n, uintptr limit)
{
  uintptr Size; // r8
  int v4; // r0
  uintptr elem; // r2
  uintptr v6; // r3
  uintptr v7; // r0
  uintptr v8; // r1
  uintptr v9; // r4
  int v10; // r9
  uintptr v11; // r3
  int v12; // r4
  unsigned int v13; // r5
  int v14; // r3
  int v15; // r3
  uintptr v16; // r0
  uintptr v17; // r3
  int v18; // r1
  unsigned int v19; // r4
  int v20; // r1
  runtime_typePointers result; // [sp+20h] [bp+20h]

  if ( limit <= tp.addr + n )
  {
    result.elem = 0;
    result.addr = 0;
    result.mask = 0;
    result.typ = nullptr;
  }

  else if ( tp.typ )
  {
    if ( n < tp.typ->Size_ )
    {
      v6 = tp.addr + (n & 0xFFFFFF80);
      Size = tp.typ->Size_;
      elem = tp.elem;
    }
    else
    {
      if ( !tp.typ->Size_ )
      {
        runtime_panicdivide();
      }

      Size = tp.typ->Size_;
      runtime_udiv();
      elem = tp.elem + Size * v4;
      v6 = elem + ((n - Size * v4) & 0xFFFFFF80);
    }

    if ( tp.typ->PtrBytes > v6 - elem )
    {
      v9 = (tp.addr + n - v6) >> 2;
      v10 = 1 << v9;
      if ( v9 >= 256 )
      {
        v10 = 0;
      }

      v8 = *(_DWORD *)&tp.typ->GCData[(v6 - elem) >> 5] & -v10;
      v7 = v6;
    }
    else
    {
      v7 = Size + elem;
      if ( limit <= Size + elem )
      {
        result.elem = 0;
        result.addr = 0;
        result.mask = 0;
        result.typ = nullptr;
        return result;
      }

      v8 = *(_DWORD *)tp.typ->GCData;
      elem += Size;
    }

    if ( limit < v7 + 128 )
    {
      v11 = (v7 - limit + 128) >> 2;
      v12 = 1 << v11;
      v13 = 32 - v11;
      if ( v11 >= 256 )
      {
        v12 = 0;
      }

      v14 = (v12 - 1) << v13;
      if ( v13 >= 256 )
      {
        v14 = 0;
      }

      v8 &= ~v14;
    }

    result.elem = elem;
    result.addr = v7;
    result.mask = v8;
    result.typ = tp.typ;
  }
  else
  {
    v15 = 1 << (n >> 2);
    if ( n >> 2 >= 256 )
    {
      v15 = 0;
    }

    v16 = tp.mask & -v15;
    if ( limit < tp.addr + 128 )
    {
      v17 = (tp.addr - limit + 128) >> 2;
      v18 = 1 << v17;
      v19 = 32 - v17;
      if ( v17 >= 256 )
      {
        v18 = 0;
      }

      v20 = (v18 - 1) << v19;
      if ( v19 >= 256 )
      {
        v20 = 0;
      }

      v16 &= ~v20;
    }

    result.elem = tp.elem;
    result.addr = tp.addr;
    result.mask = v16;
    result.typ = nullptr;
  }

  return result;
}
