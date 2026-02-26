// hash/crc32.(*digest).Sum
_slice_uint8 __gostk hash_crc32__ptr_digest_Sum(hash_crc32_digest *d, _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  uint32 crc; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  uint8 *v8; // r5
  runtime_slice v9; // [sp+18h] [bp-14h]
  uint32 s; // [sp+28h] [bp-4h]
  _slice_uint8 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = in.len + 4;
  crc = d->crc;
  cap = in.cap;
  if ( in.cap < (unsigned int)(in.len + 4) )
  {
    s = d->crc;
    v9 = runtime_growslice(in.array, in.len + 4, in.cap, 4, (internal_abi_Type *)&RTYPE_uint8);
    cap = v9.cap;
    array = (uint8 *)v9.array;
    len = v9.len;
    crc = s;
  }
  else
  {
    array = in.array;
  }

  v8 = &array[len - 4];
  *v8 = HIBYTE(crc);
  v8[1] = BYTE2(crc);
  v8[2] = BYTE1(crc);
  v8[3] = crc;
  result.array = array;
  result.len = len;
  result.cap = cap;
  return result;
}
