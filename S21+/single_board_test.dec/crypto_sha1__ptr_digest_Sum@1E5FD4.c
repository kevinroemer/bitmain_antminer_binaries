// crypto/sha1.(*digest).Sum
_slice_uint8 __gostk crypto_sha1__ptr_digest_Sum(crypto_sha1_digest *d, _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  _BYTE *v4; // r2
  char *v5; // r1
  char v6; // t1
  int v7; // r1
  uint8 *array; // r0
  signed __int32 cap; // r2
  _BYTE newLen[28]; // [sp+8h] [bp-9Ch] BYREF
  _BYTE v11[20]; // [sp+24h] [bp-80h] BYREF
  crypto_sha1_digest v12; // [sp+38h] [bp-6Ch] BYREF
  signed __int32 v13; // [sp+98h] [bp-Ch]
  int v14; // [sp+9Ch] [bp-8h]
  uint8 *v15; // [sp+A0h] [bp-4h]
  _slice_uint8 result; // [sp+B8h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v14 = in.len + 20;
  crypto_internal_boring_sig_StandardCrypto();
  ((void (*)(void))loc_8F014)();
  *(retval_1E60D4 *)newLen = crypto_sha1__ptr_digest_checkSum(&v12);
  v4 = v11;
  v5 = newLen;
  do
  {
    v6 = *v5++;
    *v4++ = v6;
  }
  while ( (int)v5 <= (int)&newLen[19] );

  v7 = v14;
  if ( in.cap < (unsigned int)v14 )
  {
    *(runtime_slice *)&newLen[16] = runtime_growslice(in.array, v14, in.cap, 20, (internal_abi_Type *)&RTYPE_uint8);
    array = *(uint8 **)&newLen[16];
    v7 = *(_DWORD *)&newLen[20];
    cap = *(_DWORD *)&newLen[24];
  }
  else
  {
    array = in.array;
    cap = in.cap;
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
