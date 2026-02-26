// hash/crc32.init
void __gostk hash_crc32_init()
{
  hash_crc32_Table **v0; // r8
  int v1; // r10
  int v2; // r1
  hash_crc32_Table *p_hash_crc32_Table; // r0
  unsigned int i; // r1
  unsigned int v5; // r2
  int j; // r3

  v2 = *(_DWORD *)(v1 + 8);
  p_hash_crc32_Table = (hash_crc32_Table *)runtime_newobject((internal_abi_Type *)&RTYPE_hash_crc32_Table);
  for ( i = 0; (int)i < 256; i = v5 + 1 )
  {
    v5 = i;
    for ( j = 0; j < 8; ++j )
    {
      if ( (i & 1) != 0 )
      {
        i = (i >> 1) ^ 0xEDB88320;
      }
      else
      {
        i >>= 1;
      }
    }

    (*p_hash_crc32_Table)[v5] = i;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_hash_crc32_Table;
    v0[1] = hash_crc32_IEEETable;
  }

  hash_crc32_IEEETable = p_hash_crc32_Table;
}
