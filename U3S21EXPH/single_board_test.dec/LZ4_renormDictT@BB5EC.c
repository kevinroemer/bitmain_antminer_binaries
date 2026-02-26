void __cdecl LZ4_renormDictT(LZ4_stream_t_internal *LZ4_dict, int nextSize)
{
  const BYTE *dictEnd; // [sp+Ch] [bp+Ch]
  U32 delta; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  if ( nextSize + LZ4_dict->currentOffset > 2147483648 )
  {
    delta = LZ4_dict->currentOffset - 65536;
    dictEnd = &LZ4_dict->dictionary[LZ4_dict->dictSize];
    for ( i = 0; i < 4096; ++i )
    {
      if ( LZ4_dict->hashTable[i] >= delta )
      {
        LZ4_dict->hashTable[i] -= delta;
      }
      else
      {
        LZ4_dict->hashTable[i] = 0;
      }
    }

    LZ4_dict->currentOffset = 65536;
    if ( LZ4_dict->dictSize > 65536 )
    {
      LZ4_dict->dictSize = 65536;
    }

    LZ4_dict->dictionary = &dictEnd[-LZ4_dict->dictSize];
  }
}
