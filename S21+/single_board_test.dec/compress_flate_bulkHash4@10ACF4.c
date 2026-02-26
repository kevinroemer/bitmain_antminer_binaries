// compress/flate.bulkHash4
void __gostk compress_flate_bulkHash4(_slice_uint8 b, _slice_uint32 dst)
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  signed __int32 i; // r0

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len >= 4 )
  {
    v4 = _byteswap_ulong(*(_DWORD *)b.array);
    if ( !dst.len )
    {
      runtime_panicIndex();
    }

    *dst.array = (unsigned int)(506832829 * v4) >> 15;
    for ( i = 1; i < b.len - 3; ++i )
    {
      if ( b.len <= (unsigned int)(i + 3) )
      {
        runtime_panicIndex();
      }

      v4 = b.array[i + 3] | (v4 << 8);
      if ( dst.len <= (unsigned int)i )
      {
        runtime_panicIndex();
      }

      dst.array[i] = (unsigned int)(506832829 * v4) >> 15;
    }
  }
}
