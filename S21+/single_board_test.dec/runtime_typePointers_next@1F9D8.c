// runtime.typePointers.next
retval_1F9D8 __gostk runtime_typePointers_next(runtime_typePointers tp, uintptr limit)
{
  uintptr addr; // r2
  uintptr elem; // r3
  uintptr mask; // r4
  uintptr v5; // r5
  uintptr v6; // r2
  uintptr v7; // r3
  uintptr v8; // r2
  uintptr v9; // r4
  uintptr v10; // r5
  int v11; // r7
  unsigned int v12; // r8
  int v13; // r5
  unsigned int v14; // r1
  retval_1F9D8 result; // [sp+18h] [bp+18h]

  addr = tp.addr;
  elem = tp.elem;
  mask = tp.mask;
  while ( !mask )
  {
    if ( !tp.typ )
    {
      result._r0.elem = 0;
      result._r0.addr = 0;
      result._r0.mask = 0;
      result._r0.typ = nullptr;
      result._r1 = 0;
      return result;
    }

    v6 = addr + 128;
    if ( v6 < tp.typ->PtrBytes + elem )
    {
      v9 = elem;
      v7 = v6;
      v8 = v9;
    }
    else
    {
      v7 = tp.typ->Size_ + elem;
      v8 = v7;
    }

    if ( limit <= v7 )
    {
      result._r0.elem = 0;
      result._r0.addr = 0;
      result._r0.mask = 0;
      result._r0.typ = nullptr;
      result._r1 = 0;
      return result;
    }

    mask = *(_DWORD *)&tp.typ->GCData[(v7 - v8) >> 5];
    if ( limit < v7 + 128 )
    {
      v10 = (v7 - limit + 128) >> 2;
      v11 = 1 << v10;
      v12 = 32 - v10;
      if ( v10 >= 256 )
      {
        v11 = 0;
      }

      v13 = (v11 - 1) << v12;
      if ( v12 >= 256 )
      {
        v13 = 0;
      }

      mask &= ~v13;
    }

    v5 = v7;
    elem = v8;
    addr = v5;
  }

  v14 = __clz(__rbit32(mask));
  result._r0.elem = elem;
  result._r0.addr = addr;
  result._r0.mask = mask ^ (1 << (v14 & 0x1F));
  result._r0.typ = tp.typ;
  result._r1 = addr + 4 * v14;
  return result;
}
