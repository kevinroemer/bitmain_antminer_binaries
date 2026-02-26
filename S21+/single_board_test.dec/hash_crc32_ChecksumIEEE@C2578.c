// hash/crc32.ChecksumIEEE
uint32 __gostk hash_crc32_ChecksumIEEE(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Once_Do(&hash_crc32_ieeeOnce, (func)&off_323190);
  return ((int (__gostk *)(_DWORD, uint8 *, signed __int32, signed __int32))*hash_crc32_updateIEEE)(
           0,
           data.array,
           data.len,
           data.cap);
}
