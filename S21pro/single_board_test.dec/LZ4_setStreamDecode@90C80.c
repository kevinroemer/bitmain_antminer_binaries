int __cdecl LZ4_setStreamDecode(LZ4_streamDecode_t *LZ4_streamDecode, const char *dictionary, int dictSize)
{
  LZ4_streamDecode->internal_donotuse.prefixSize = dictSize;
  if ( dictSize )
  {
    LZ4_streamDecode->internal_donotuse.prefixEnd = (const LZ4_byte *)&dictionary[dictSize];
  }
  else
  {
    LZ4_streamDecode->internal_donotuse.prefixEnd = (const LZ4_byte *)dictionary;
  }

  LZ4_streamDecode->internal_donotuse.externalDict = nullptr;
  LZ4_streamDecode->internal_donotuse.extDictSize = 0;
  return 1;
}
