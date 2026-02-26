// crypto/sha512.(*digest).Sum
_slice_uint8 __gostk crypto_sha512__ptr_digest_Sum(crypto_sha512_digest *d, _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  crypto_Hash function; // r4
  const void *v5; // r3
  uint8 *v6; // r2
  retval_188538 *p_newLen; // r1
  uint8 v8; // t1
  signed __int32 v9; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  signed __int32 v12; // r1
  signed __int32 v13; // r2
  uint8 *v14; // r3
  signed __int32 v15; // r1
  signed __int32 v16; // r2
  uint8 *v17; // r3
  signed __int32 v18; // r1
  signed __int32 v19; // r2
  uint8 *v20; // r3
  retval_188538 newLen; // [sp+8h] [bp-15Ch] BYREF
  _BYTE v22[64]; // [sp+48h] [bp-11Ch] BYREF
  crypto_sha512_digest v23; // [sp+88h] [bp-DCh] BYREF
  signed __int32 v24; // [sp+158h] [bp-Ch]
  signed __int32 v25; // [sp+15Ch] [bp-8h]
  uint8 *v26; // [sp+160h] [bp-4h]
  _slice_uint8 result; // [sp+178h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  function = d->function;
  if ( function != 14 && function != 15 )
  {
    crypto_internal_boring_sig_StandardCrypto();
  }

  ((void (__fastcall *)(_DWORD, crypto_sha512_digest *))loc_8EC00)(0, &v23);
  qmemcpy(&v23, v5, 76u);
  newLen = crypto_sha512__ptr_digest_checkSum(&v23);
  v6 = v22;
  p_newLen = &newLen;
  do
  {
    v8 = p_newLen->arr[0];
    p_newLen = (retval_188538 *)((char *)p_newLen + 1);
    *v6++ = v8;
  }
  while ( (int)p_newLen <= (int)&newLen.arr[63] );

  switch ( v23.function )
  {
    case 6u:
      v9 = in.len + 48;
      cap = in.cap;
      if ( in.cap < (unsigned int)(in.len + 48) )
      {
        *(runtime_slice *)&newLen.arr[16] = runtime_growslice(
                                              in.array,
                                              in.len + 48,
                                              in.cap,
                                              48,
                                              (internal_abi_Type *)&RTYPE_uint8);
        v9 = *(_DWORD *)&newLen.arr[20];
        cap = *(_DWORD *)&newLen.arr[24];
        array = *(uint8 **)&newLen.arr[16];
      }
      else
      {
        array = in.array;
      }

      v25 = cap;
      v24 = v9;
      v26 = array;
      *(_DWORD *)newLen.arr = v22;
      *(_DWORD *)&newLen.arr[4] = 48;
      runtime_memmove();
      result.array = v26;
      result.len = v24;
      result.cap = v25;
      break;

    case 14u:
      v12 = in.len + 28;
      v13 = in.cap;
      if ( in.cap < (unsigned int)(in.len + 28) )
      {
        *(runtime_slice *)&newLen.arr[16] = runtime_growslice(
                                              in.array,
                                              in.len + 28,
                                              in.cap,
                                              28,
                                              (internal_abi_Type *)&RTYPE_uint8);
        v12 = *(_DWORD *)&newLen.arr[20];
        v13 = *(_DWORD *)&newLen.arr[24];
        v14 = *(uint8 **)&newLen.arr[16];
      }
      else
      {
        v14 = in.array;
      }

      v25 = v13;
      v24 = v12;
      v26 = v14;
      *(_DWORD *)newLen.arr = v22;
      *(_DWORD *)&newLen.arr[4] = 28;
      runtime_memmove();
      result.array = v26;
      result.len = v24;
      result.cap = v25;
      break;

    case 15u:
      v15 = in.len + 32;
      v16 = in.cap;
      if ( in.cap < (unsigned int)(in.len + 32) )
      {
        *(runtime_slice *)&newLen.arr[16] = runtime_growslice(
                                              in.array,
                                              in.len + 32,
                                              in.cap,
                                              32,
                                              (internal_abi_Type *)&RTYPE_uint8);
        v15 = *(_DWORD *)&newLen.arr[20];
        v16 = *(_DWORD *)&newLen.arr[24];
        v17 = *(uint8 **)&newLen.arr[16];
      }
      else
      {
        v17 = in.array;
      }

      v26 = v17;
      v25 = v16;
      v24 = v15;
      *(_DWORD *)newLen.arr = v22;
      *(_DWORD *)&newLen.arr[4] = 32;
      runtime_memmove();
      result.array = v26;
      result.len = v24;
      result.cap = v25;
      break;

    default:
      v18 = in.len + 64;
      v19 = in.cap;
      if ( in.cap < (unsigned int)(in.len + 64) )
      {
        *(runtime_slice *)&newLen.arr[16] = runtime_growslice(
                                              in.array,
                                              in.len + 64,
                                              in.cap,
                                              64,
                                              (internal_abi_Type *)&RTYPE_uint8);
        v18 = *(_DWORD *)&newLen.arr[20];
        v19 = *(_DWORD *)&newLen.arr[24];
        v20 = *(uint8 **)&newLen.arr[16];
      }
      else
      {
        v20 = in.array;
      }

      v26 = v20;
      v25 = v19;
      v24 = v18;
      *(_DWORD *)newLen.arr = v22;
      *(_DWORD *)&newLen.arr[4] = 64;
      runtime_memmove();
      result.array = v26;
      result.len = v24;
      result.cap = v25;
      break;
  }

  return result;
}
