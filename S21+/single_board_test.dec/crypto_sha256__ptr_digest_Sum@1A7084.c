// crypto/sha256.(*digest).Sum
_slice_uint8 __gostk crypto_sha256__ptr_digest_Sum(crypto_sha256_digest *d, _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r2
  retval_1A7224 *p_newLen; // r1
  uint8 v6; // t1
  signed __int32 v7; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  signed __int32 v10; // r1
  signed __int32 v11; // r2
  uint8 *v12; // r3
  retval_1A7224 newLen; // [sp+8h] [bp-BCh] BYREF
  _BYTE v14[32]; // [sp+28h] [bp-9Ch] BYREF
  crypto_sha256_digest v15; // [sp+48h] [bp-7Ch] BYREF
  signed __int32 v16; // [sp+B8h] [bp-Ch]
  signed __int32 v17; // [sp+BCh] [bp-8h]
  uint8 *v18; // [sp+C0h] [bp-4h]
  _slice_uint8 result; // [sp+D8h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  crypto_internal_boring_sig_StandardCrypto();
  ((void (*)(void))loc_8EFF4)();
  newLen = crypto_sha256__ptr_digest_checkSum(&v15);
  v4 = v14;
  p_newLen = &newLen;
  do
  {
    v6 = p_newLen->arr[0];
    p_newLen = (retval_1A7224 *)((char *)p_newLen + 1);
    *v4++ = v6;
  }
  while ( (int)p_newLen <= (int)&newLen.arr[31] );

  if ( v15.is224 )
  {
    v7 = in.len + 28;
    cap = in.cap;
    if ( in.cap < (unsigned int)(in.len + 28) )
    {
      *(runtime_slice *)&newLen.arr[16] = runtime_growslice(
                                            in.array,
                                            in.len + 28,
                                            in.cap,
                                            28,
                                            (internal_abi_Type *)&RTYPE_uint8);
      v7 = *(_DWORD *)&newLen.arr[20];
      cap = *(_DWORD *)&newLen.arr[24];
      array = *(uint8 **)&newLen.arr[16];
    }
    else
    {
      array = in.array;
    }

    v17 = cap;
    v16 = v7;
    v18 = array;
    *(_DWORD *)newLen.arr = v14;
    *(_DWORD *)&newLen.arr[4] = 28;
    runtime_memmove();
    result.array = v18;
    result.len = v16;
    result.cap = v17;
  }
  else
  {
    v10 = in.len + 32;
    v11 = in.cap;
    if ( in.cap < (unsigned int)(in.len + 32) )
    {
      *(runtime_slice *)&newLen.arr[16] = runtime_growslice(
                                            in.array,
                                            in.len + 32,
                                            in.cap,
                                            32,
                                            (internal_abi_Type *)&RTYPE_uint8);
      v10 = *(_DWORD *)&newLen.arr[20];
      v11 = *(_DWORD *)&newLen.arr[24];
      v12 = *(uint8 **)&newLen.arr[16];
    }
    else
    {
      v12 = in.array;
    }

    v17 = v10;
    v18 = v12;
    v16 = v11;
    *(_DWORD *)newLen.arr = v14;
    *(_DWORD *)&newLen.arr[4] = 32;
    runtime_memmove();
    result.array = v18;
    result.len = v17;
    result.cap = v16;
  }

  return result;
}
