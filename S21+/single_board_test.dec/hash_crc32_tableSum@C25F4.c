// hash/crc32.tableSum
uint32 __gostk hash_crc32_tableSum(hash_crc32_Table *t)
{
  int v1; // r10
  int v2; // r1
  _1024_uint8 *p__1024_uint8; // r0
  uint32 *v4; // r1
  int v5; // r2
  unsigned int cap; // r3
  unsigned int len; // r4
  int v8; // r1
  unsigned int v9; // r2
  uint8 *v10; // r7
  uint32 v11; // r5
  _slice_uint8 typ; // [sp+4h] [bp-2Ch]
  runtime_slice v13; // [sp+18h] [bp-18h]
  uint32 x; // [sp+28h] [bp-8h]
  int v15; // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__1024_uint8 = (_1024_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__1024_uint8);
  v4 = (uint32 *)t;
  if ( t )
  {
    v5 = 0;
    cap = 1024;
    len = 0;
    while ( v5 < 256 )
    {
      len += 4;
      v11 = v4[v5];
      if ( cap < len )
      {
        v15 = v5;
        x = v4[v5];
        v13 = runtime_growslice(p__1024_uint8, len, cap, 4, (internal_abi_Type *)&RTYPE_uint8);
        p__1024_uint8 = (_1024_uint8 *)v13.array;
        len = v13.len;
        cap = v13.cap;
        v4 = (uint32 *)t;
        v5 = v15;
      }

      v10 = &(*p__1024_uint8)[len - 4];
      *v10 = HIBYTE(v11);
      v10[1] = BYTE2(v11);
      v10[2] = BYTE1(v11);
      v10[3] = v11;
      ++v5;
    }

    v8 = cap;
    v9 = len;
  }
  else
  {
    v8 = 1024;
    v9 = 0;
  }

  typ.array = (uint8 *)p__1024_uint8;
  *(_QWORD *)&typ.len = __PAIR64__(v8, v9);
  return hash_crc32_ChecksumIEEE(typ);
}
