int __cdecl LZ4_loadDict(LZ4_stream_t *LZ4_dict, const char *dictionary, int dictSize)
{
  const BYTE *base; // [sp+54h] [bp+54h]
  const BYTE *dictEnd; // [sp+58h] [bp+58h]
  const LZ4_byte *p; // [sp+64h] [bp+64h]

  p = (const LZ4_byte *)dictionary;
  dictEnd = (const BYTE *)&dictionary[dictSize];
  LZ4_resetStream(LZ4_dict);
  LZ4_dict->internal_donotuse.currentOffset += 65536;
  if ( dictSize <= 3 )
  {
    return 0;
  }

  if ( dictEnd - p > 65536 )
  {
    p = dictEnd - 65536;
  }

  base = &dictEnd[-LZ4_dict->internal_donotuse.currentOffset];
  LZ4_dict->internal_donotuse.dictionary = p;
  LZ4_dict->internal_donotuse.dictSize = dictEnd - p;
  LZ4_dict->internal_donotuse.tableType = 2;
  while ( dictEnd - 4 >= p )
  {
    LZ4_dict->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(p)) >> 20] = p - base;
    p += 3;
  }

  return LZ4_dict->internal_donotuse.dictSize;
}
