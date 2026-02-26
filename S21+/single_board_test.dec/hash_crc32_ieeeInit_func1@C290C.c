// hash/crc32.ieeeInit.func1
uint32 __gostk hash_crc32_ieeeInit_func1(uint32 crc, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return hash_crc32_slicingUpdate(crc, hash_crc32_ieeeTable8, p);
}
