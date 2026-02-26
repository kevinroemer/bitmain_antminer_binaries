// hash/crc32.update
uint32 __gostk hash_crc32_update(uint32 crc, hash_crc32_Table *tab, _slice_uint8 p, bool checkInitIEEE)
{
  int v4; // r10
  int v5; // r1
  uint32 *v6; // r1
  uint32 v7; // r0
  signed __int32 i; // r4
  int v9; // r11
  uint32 v10; // r5
  func f; // [sp+8h] [bp-10h]

  v5 = *(_DWORD *)(v4 + 8);
  sync_atomic_LoadUint32();
  if ( f )
  {
    v6 = (uint32 *)tab;
    if ( tab == hash_crc32_castagnoliTable )
    {
      return ((int (__gostk *)(uint32, uint8 *, signed __int32, signed __int32))*hash_crc32_updateCastagnoli)(
               crc,
               p.array,
               p.len,
               p.cap);
    }
  }
  else
  {
    v6 = (uint32 *)tab;
  }

  if ( v6 == (uint32 *)hash_crc32_IEEETable )
  {
    if ( checkInitIEEE )
    {
      sync__ptr_Once_Do(&hash_crc32_ieeeOnce, (func)&off_323190);
    }

    return ((int (__gostk *)(uint32, uint8 *, signed __int32, signed __int32))*hash_crc32_updateIEEE)(
             crc,
             p.array,
             p.len,
             p.cap);
  }
  else
  {
    v7 = ~crc;
    for ( i = 0; p.len > i; ++i )
    {
      v9 = *(char *)v6;
      v10 = v6[(unsigned __int8)(v7 ^ p.array[i])];
      v7 = v10 ^ (v7 >> 8);
    }

    return ~v7;
  }
}
