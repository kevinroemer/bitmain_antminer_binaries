// hash/crc32.(*digest).MarshalBinary
retval_C2074 __gostk hash_crc32__ptr_digest_MarshalBinary(hash_crc32_digest *d)
{
  int v1; // r10
  int v2; // r1
  uint32 crc; // r0
  uint32 crc_high; // r2
  uint32 v5; // r3
  uint32 len; // [sp+8h] [bp-10h]
  uint8 *v7; // [sp+14h] [bp-4h]
  retval_C2074 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 12);
  *v7 = 99;
  v7[1] = 114;
  v7[2] = 99;
  v7[3] = 1;
  len = hash_crc32_tableSum(d->tab);
  v7[4] = HIBYTE(len);
  v7[5] = BYTE2(len);
  v7[6] = BYTE1(len);
  v7[7] = len;
  crc = d->crc;
  crc_high = HIWORD(d->crc);
  v5 = d->crc >> 8;
  v7[8] = HIBYTE(d->crc);
  v7[9] = crc_high;
  v7[10] = v5;
  v7[11] = crc;
  result._r0.array = v7;
  result._r0.len = 12;
  result._r0.cap = 12;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
