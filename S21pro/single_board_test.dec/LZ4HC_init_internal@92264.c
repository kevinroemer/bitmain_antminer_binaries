void __cdecl LZ4HC_init_internal(LZ4HC_CCtx_internal *hc4, const BYTE *start)
{
  size_t newStartingOffset; // [sp+Ch] [bp+Ch]
  LZ4_u32 newStartingOffseta; // [sp+Ch] [bp+Ch]

  newStartingOffset = hc4->end - hc4->prefixStart + hc4->dictLimit;
  if ( newStartingOffset > 1073741824 )
  {
    LZ4HC_clearTables(hc4);
    newStartingOffset = 0;
  }

  newStartingOffseta = newStartingOffset + 65536;
  hc4->nextToUpdate = newStartingOffseta;
  hc4->prefixStart = start;
  hc4->end = start;
  hc4->dictStart = start;
  hc4->dictLimit = newStartingOffseta;
  hc4->lowLimit = newStartingOffseta;
}
