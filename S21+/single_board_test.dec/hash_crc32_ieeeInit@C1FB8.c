// hash/crc32.ieeeInit
void __gostk hash_crc32_ieeeInit()
{
  uint32 **v0; // r8
  int v1; // r10
  int v2; // r1
  uint32 *Table; // r1

  v2 = *(_DWORD *)(v1 + 8);
  Table = (uint32 *)hash_crc32_slicingMakeTable(3988292384u);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v0 = Table;
    v0[1] = (uint32 *)hash_crc32_ieeeTable8;
    v0[2] = (uint32 *)hash_crc32_updateIEEE;
  }

  hash_crc32_ieeeTable8 = (hash_crc32_slicing8Table *)Table;
  hash_crc32_updateIEEE = (funcuint32_comma__slice_uint8_uint32)&off_3232F8;
}
