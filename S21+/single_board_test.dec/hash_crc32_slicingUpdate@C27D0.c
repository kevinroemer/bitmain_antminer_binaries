// hash/crc32.slicingUpdate
uint32 __gostk hash_crc32_slicingUpdate(uint32 crc, hash_crc32_slicing8Table *tab, _slice_uint8 p)
{
  signed __int32 len; // r0
  uint32 v4; // r1
  uint8 *v5; // r3
  uint8 *array; // r1
  uint32 v7; // r2
  uint32 v8; // r11
  unsigned int v9; // r2
  signed __int32 i; // r4
  uint32 v11; // r5
  uint32 v12; // r11
  int v13; // r4

  len = p.len;
  if ( p.len < 16 )
  {
    array = p.array;
    v7 = crc;
  }
  else
  {
    v4 = ~crc;
    v5 = p.array;
    while ( len > 8 )
    {
      v12 = (*tab)[0][0];
      v4 = (*tab)[7][(unsigned __int8)(v4 ^ *v5)]
         ^ (*tab)[6][(unsigned __int8)((unsigned __int16)(v4 ^ (*v5 | (v5[1] << 8))) >> 8)]
         ^ (*tab)[5][(unsigned __int8)((v4 ^ (*v5 | (v5[1] << 8) | (v5[2] << 16) | (v5[3] << 24))) >> 16)]
         ^ (*tab)[4][(v4 ^ (*v5 | (v5[1] << 8) | (v5[2] << 16) | (v5[3] << 24))) >> 24]
         ^ (*tab)[0][v5[7]]
         ^ (*tab)[1][v5[6]]
         ^ (*tab)[2][v5[5]]
         ^ (*tab)[3][v5[4]];
      v5 += 8;
      len -= 8;
    }

    v13 = ~v4;
    array = v5;
    v7 = v13;
  }

  if ( !len )
  {
    return v7;
  }

  v8 = (*tab)[0][0];
  v9 = ~v7;
  for ( i = 0; i < len; ++i )
  {
    v11 = (*tab)[0][(unsigned __int8)(v9 ^ array[i])];
    v9 = v11 ^ (v9 >> 8);
  }

  return ~v9;
}
