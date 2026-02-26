int __cdecl LZ4_saveDict(LZ4_stream_t *LZ4_dict, char *safeBuffer, int dictSize)
{
  signed int dictSizea; // [sp+4h] [bp+4h]

  dictSizea = dictSize;
  if ( (unsigned int)dictSize > 65536 )
  {
    dictSizea = 65536;
  }

  if ( dictSizea > LZ4_dict->internal_donotuse.dictSize )
  {
    dictSizea = LZ4_dict->internal_donotuse.dictSize;
  }

  if ( dictSizea > 0 )
  {
    memmove(
      safeBuffer,
      &LZ4_dict->internal_donotuse.dictionary[LZ4_dict->internal_donotuse.dictSize - dictSizea],
      dictSizea);
  }

  LZ4_dict->internal_donotuse.dictionary = (const LZ4_byte *)safeBuffer;
  LZ4_dict->internal_donotuse.dictSize = dictSizea;
  return dictSizea;
}
