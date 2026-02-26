// unicode.isExcludingLatin
bool __gostk unicode_isExcludingLatin(unicode_RangeTable *rangeTab, int32 r)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r1
  signed __int32 LatinOffset; // r0
  signed __int32 v6; // r5
  _slice_unicode_Range16 ranges; // [sp+4h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = rangeTab->R16.len;
  LatinOffset = rangeTab->LatinOffset;
  if ( LatinOffset >= (int)len )
  {
    v6 = r;
  }
  else
  {
    if ( len < len - 1 )
    {
      runtime_panicIndex();
    }

    v6 = r;
    if ( r <= (unsigned int)rangeTab->R16.array[len - 1].Hi )
    {
      if ( LatinOffset > len )
      {
        runtime_panicSliceB();
      }

      ranges.array = (unicode_Range16 *)((char *)rangeTab->R16.array
                                       + (((LatinOffset - rangeTab->R16.cap) >> 31) & (6 * LatinOffset)));
      ranges.len = len - LatinOffset;
      ranges.cap = rangeTab->R16.cap - LatinOffset;
      return unicode_is16(ranges, r);
    }
  }

  return rangeTab->R32.len && v6 >= (signed __int32)rangeTab->R32.array->Lo && unicode_is32(rangeTab->R32, v6);
}
