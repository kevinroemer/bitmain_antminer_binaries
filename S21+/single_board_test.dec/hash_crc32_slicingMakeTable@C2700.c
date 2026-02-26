// hash/crc32.slicingMakeTable
hash_crc32_slicing8Table *__gostk hash_crc32_slicingMakeTable(uint32 poly)
{
  int v1; // r10
  int v2; // r1
  hash_crc32_slicing8Table *p_hash_crc32_slicing8Table; // r0
  uint32 i; // r2
  uint32 v5; // r3
  int j; // r4
  int k; // r1
  uint32 v8; // r2
  int m; // r3

  v2 = *(_DWORD *)(v1 + 8);
  p_hash_crc32_slicing8Table = (hash_crc32_slicing8Table *)runtime_newobject((internal_abi_Type *)&RTYPE_hash_crc32_slicing8Table);
  for ( i = 0; (int)i < 256; i = v5 + 1 )
  {
    v5 = i;
    for ( j = 0; j < 8; ++j )
    {
      if ( (i & 1) != 0 )
      {
        i = poly ^ (i >> 1);
      }
      else
      {
        i >>= 1;
      }
    }

    (*p_hash_crc32_slicing8Table)[0][v5] = i;
  }

  for ( k = 0; k < 256; ++k )
  {
    v8 = (*p_hash_crc32_slicing8Table)[0][k];
    for ( m = 1; m < 8; ++m )
    {
      v8 = (*p_hash_crc32_slicing8Table)[0][(unsigned __int8)v8] ^ (v8 >> 8);
      (*p_hash_crc32_slicing8Table)[m][k] = v8;
    }
  }

  return p_hash_crc32_slicing8Table;
}
