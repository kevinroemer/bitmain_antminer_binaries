// crypto/md5.(*digest).Sum
_slice_uint8 __gostk crypto_md5__ptr_digest_Sum(crypto_md5_digest *d, _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r2
  retval_1E4C30 *p_newLen; // r1
  uint8 v6; // t1
  int len; // r3
  signed __int32 cap; // r4
  uint8 *array; // r1
  retval_1E4C30 newLen; // [sp+8h] [bp-94h] BYREF
  runtime_slice v11; // [sp+18h] [bp-84h]
  _BYTE v12[16]; // [sp+24h] [bp-78h] BYREF
  crypto_md5_digest v13; // [sp+34h] [bp-68h] BYREF
  signed __int32 v14; // [sp+90h] [bp-Ch]
  signed __int32 v15; // [sp+94h] [bp-8h]
  uint8 *v16; // [sp+98h] [bp-4h]
  _slice_uint8 result; // [sp+B0h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F01C)();
  newLen = crypto_md5__ptr_digest_checkSum(&v13);
  v4 = v12;
  p_newLen = &newLen;
  do
  {
    v6 = p_newLen->arr[0];
    p_newLen = (retval_1E4C30 *)((char *)p_newLen + 1);
    *v4++ = v6;
  }
  while ( (int)p_newLen <= (int)&newLen.arr[15] );

  len = in.len + 16;
  cap = in.cap;
  if ( in.cap < (unsigned int)(in.len + 16) )
  {
    v11 = runtime_growslice(in.array, in.len + 16, in.cap, 16, (internal_abi_Type *)&RTYPE_uint8);
    len = v11.len;
    cap = v11.cap;
    array = (uint8 *)v11.array;
  }
  else
  {
    array = in.array;
  }

  v16 = array;
  v15 = len;
  v14 = cap;
  *(_DWORD *)newLen.arr = v12;
  *(_DWORD *)&newLen.arr[4] = 16;
  runtime_memmove();
  result.array = v16;
  result.len = v15;
  result.cap = v14;
  return result;
}
