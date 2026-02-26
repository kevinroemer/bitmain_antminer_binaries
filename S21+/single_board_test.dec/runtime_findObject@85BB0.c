// runtime.findObject
retval_85BB0 __gostk runtime_findObject(uintptr p, uintptr refBase, uintptr refOff)
{
  int v3; // r11
  runtime_heapArena *v4; // r0
  runtime_mspan_0 *v5; // r0
  runtime_mspan_0 *s; // r1
  uintptr v7; // r3
  uintptr startAddr; // r2
  char v9; // [sp+8h] [bp-10h]
  runtime_mspan_0 *v10; // [sp+14h] [bp-4h]
  retval_85BB0 result; // [sp+28h] [bp+10h]

  v3 = *(char *)runtime_mheap_.arenas[0];
  v4 = (*runtime_mheap_.arenas[0])[p >> 22];
  if ( v4 )
  {
    v5 = v4->spans[(p >> 13) & 0x1FF];
  }
  else
  {
    v5 = nullptr;
  }

  if ( v5 )
  {
    v10 = v5;
    internal_runtime_atomic_Load8();
    if ( v9 == 1 )
    {
      s = v10;
      startAddr = v10->startAddr;
      v7 = p;
      if ( p >= startAddr && p < v10->limit )
      {
        result.base = startAddr + v10->elemsize * ((v10->divMul * (unsigned __int64)(p - startAddr)) >> 32);
        result.s = v10;
        result.objIndex = (v10->divMul * (unsigned __int64)(p - startAddr)) >> 32;
        return result;
      }
    }
    else
    {
      s = v10;
      v7 = p;
    }

    if ( v9 == 2 )
    {
      result.base = 0;
      result.s = s;
      result.objIndex = 0;
    }
    else
    {
      if ( runtime_debug.invalidptr )
      {
        runtime_badPointer(s, v7, refBase, refOff);
      }

      result.base = 0;
      result.s = s;
      result.objIndex = 0;
    }
  }
  else
  {
    result.base = 0;
    result.s = nullptr;
    result.objIndex = 0;
  }

  return result;
}
