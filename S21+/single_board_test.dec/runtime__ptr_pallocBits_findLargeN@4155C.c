// runtime.(*pallocBits).findLargeN
retval_4155C __gostk runtime__ptr_pallocBits_findLargeN(runtime_pallocBits *b, uintptr npages, uint searchIdx)
{
  uint v3; // r0
  uintptr v4; // r3
  uint v5; // r4
  uint v6; // r5
  char v7; // t1
  unsigned int v8; // r6
  unsigned int v9; // r7
  unsigned int v10; // r8
  retval_4155C result; // [sp+10h] [bp+10h]

  v3 = searchIdx >> 6;
  v4 = 0;
  v5 = -1;
  v6 = -1;
  while ( v3 < 8 )
  {
    v7 = (*b)[0];
    v8 = (*b)[v3];
    v9 = HIDWORD((*b)[v3]);
    if ( v9 == -1 && v8 == -1 )
    {
      v4 = 0;
    }
    else
    {
      if ( v5 == -1 )
      {
        v5 = (__clz(__rbit32(~v9)) & ~((int)((~v8 >> 1) + v8 + 1) >> 31)) + __clz(__rbit32(~v8)) + (v3 << 6);
      }

      if ( !v4 )
      {
        goto LABEL_x600;
      }

      v10 = (__clz(__rbit32(v9)) & ~((int)((v8 >> 1) - v8) >> 31)) + __clz(__rbit32(v8));
      if ( npages <= v10 + v4 )
      {
        result._r0 = v6;
        result._r1 = v5;
        return result;
      }

      if ( v10 >= 64 )
      {
        v4 += 64;
      }
      else
      {
LABEL_x600:
        v4 = __clz(v9) + __clz(v8 | ((int)((v9 >> 1) - v9) >> 31));
        v6 = 64 - v4 + (v3 << 6);
      }
    }

    ++v3;
  }

  if ( npages <= v4 )
  {
    result._r0 = v6;
  }
  else
  {
    result._r0 = -1;
  }

  result._r1 = v5;
  return result;
}
