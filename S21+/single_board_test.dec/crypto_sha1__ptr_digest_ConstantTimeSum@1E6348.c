// crypto/sha1.(*digest).ConstantTimeSum
_slice_uint8 __gostk crypto_sha1__ptr_digest_ConstantTimeSum(crypto_sha1_digest *d, _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  _BYTE *v4; // r2
  char *v5; // r1
  char v6; // t1
  signed __int32 v7; // r3
  signed __int32 cap; // r4
  uint8 *array; // r1
  _BYTE newLen[28]; // [sp+8h] [bp-9Ch] BYREF
  _BYTE v11[20]; // [sp+24h] [bp-80h] BYREF
  crypto_sha1_digest v12; // [sp+38h] [bp-6Ch] BYREF
  signed __int32 v13; // [sp+98h] [bp-Ch]
  signed __int32 v14; // [sp+9Ch] [bp-8h]
  uint8 *v15; // [sp+A0h] [bp-4h]
  _slice_uint8 result; // [sp+B8h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F014)();
  *(retval_1E6440 *)newLen = crypto_sha1__ptr_digest_constSum(&v12);
  v4 = v11;
  v5 = newLen;
  do
  {
    v6 = *v5++;
    *v4++ = v6;
  }
  while ( (int)v5 <= (int)&newLen[19] );

  v7 = in.len + 20;
  cap = in.cap;
  if ( in.cap < (unsigned int)(in.len + 20) )
  {
    *(runtime_slice *)&newLen[16] = runtime_growslice(
                                      in.array,
                                      in.len + 20,
                                      in.cap,
                                      20,
                                      (internal_abi_Type *)&RTYPE_uint8);
    v7 = *(_DWORD *)&newLen[20];
    cap = *(_DWORD *)&newLen[24];
    array = *(uint8 **)&newLen[16];
  }
  else
  {
    array = in.array;
  }

  v15 = array;
  v14 = v7;
  v13 = cap;
  *(_DWORD *)newLen = v11;
  *(_DWORD *)&newLen[4] = 20;
  runtime_memmove();
  result.array = v15;
  result.len = v14;
  result.cap = v13;
  return result;
}
