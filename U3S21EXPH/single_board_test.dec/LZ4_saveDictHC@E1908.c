int __cdecl LZ4_saveDictHC(LZ4_streamHC_t *LZ4_streamHCPtr, char *safeBuffer, int dictSize)
{
  int dictSizea; // [sp+4h] [bp+4h]
  U32 endIndex; // [sp+14h] [bp+14h]

  dictSizea = dictSize;
  if ( dictSize > 65536 )
  {
    dictSizea = 65536;
  }

  if ( dictSizea <= 3 )
  {
    dictSizea = 0;
  }

  if ( dictSizea > LZ4_streamHCPtr->internal_donotuse.end - LZ4_streamHCPtr->internal_donotuse.prefixStart )
  {
    dictSizea = LZ4_streamHCPtr->internal_donotuse.end - LZ4_streamHCPtr->internal_donotuse.prefixStart;
  }

  if ( dictSizea > 0 )
  {
    sub_4B4EC(safeBuffer, &LZ4_streamHCPtr->internal_donotuse.end[-dictSizea], dictSizea);
  }

  endIndex = LZ4_streamHCPtr->internal_donotuse.dictLimit
           + LZ4_streamHCPtr->internal_donotuse.end
           - LZ4_streamHCPtr->internal_donotuse.prefixStart;
  LZ4_streamHCPtr->internal_donotuse.end = (const LZ4_byte *)&safeBuffer[dictSizea];
  LZ4_streamHCPtr->internal_donotuse.prefixStart = &LZ4_streamHCPtr->internal_donotuse.end[-dictSizea];
  LZ4_streamHCPtr->internal_donotuse.dictLimit = endIndex - dictSizea;
  LZ4_streamHCPtr->internal_donotuse.lowLimit = endIndex - dictSizea;
  LZ4_streamHCPtr->internal_donotuse.dictStart = LZ4_streamHCPtr->internal_donotuse.prefixStart;
  if ( LZ4_streamHCPtr->internal_donotuse.nextToUpdate < LZ4_streamHCPtr->internal_donotuse.dictLimit )
  {
    LZ4_streamHCPtr->internal_donotuse.nextToUpdate = LZ4_streamHCPtr->internal_donotuse.dictLimit;
  }

  return dictSizea;
}
