// runtime.(*pallocBits).find
retval_4121C __gostk runtime__ptr_pallocBits_find(runtime_pallocBits *b, uintptr npages, uint searchIdx)
{
  int v3; // r10
  int v4; // r1
  int v5; // r11
  uint i; // r1
  uint v7; // r0
  retval_4121C result; // [sp+28h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( npages == 1 )
  {
    v5 = (*b)[0];
    for ( i = searchIdx >> 6; i < 8; ++i )
    {
      LODWORD((*b)[i]);
      if ( HIDWORD((*b)[i]) != -1 || LODWORD((*b)[i]) != -1 )
      {
        v7 = __clz(__rbit32(~LODWORD((*b)[i])))
           + (__clz(__rbit32(~HIDWORD((*b)[i])))
            & ~((int)(((unsigned int)~LODWORD((*b)[i]) >> 1) + LODWORD((*b)[i]) + 1) >> 31))
           + (i << 6);
        goto LABEL_x314;
      }
    }

    v7 = -1;

LABEL_x314:
    result._r0 = v7;
    result._r1 = v7;
  }

  else if ( npages > 64 )
  {
    return runtime__ptr_pallocBits_findLargeN(b, npages, searchIdx);
  }
  else
  {
    return runtime__ptr_pallocBits_findSmallN(b, npages, searchIdx);
  }

  return result;
}
