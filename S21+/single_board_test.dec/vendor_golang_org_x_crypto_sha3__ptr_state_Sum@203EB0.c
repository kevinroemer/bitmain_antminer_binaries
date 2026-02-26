// vendor/golang.org/x/crypto/sha3.(*state).Sum
_slice_uint8 __gostk vendor_golang_org_x_crypto_sha3__ptr_state_Sum(
        vendor_golang_org_x_crypto_sha3_state *d,
        _slice_uint8 in)
{
  int v2; // r10
  int v3; // r1
  char *v4; // r1
  uint8 *len; // r2
  signed __int32 cap; // r3
  uint8 *array; // r4
  interface__0 e; // [sp+4h] [bp-1F8h]
  _slice_uint8 e_4; // [sp+8h] [bp-1F4h]
  runtime_slice v10; // [sp+18h] [bp-1E4h]
  _BYTE v11[63]; // [sp+24h] [bp-1D8h] BYREF
  char v12; // [sp+63h] [bp-199h] BYREF
  vendor_golang_org_x_crypto_sha3_state v13; // [sp+64h] [bp-198h] BYREF
  _slice_uint8 hash; // [sp+1ECh] [bp-10h]
  uint8 *v15; // [sp+1F8h] [bp-4h]
  _slice_uint8 result; // [sp+210h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( d->state )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &key.publicKeyOnce.m;
    runtime_gopanic(e);
  }

  qmemcpy(&v13, d, 260u);
  if ( v13.outputLen < 0 || v13.outputLen >= 0 && v13.outputLen > 64u )
  {
    if ( v13.outputLen < 0 )
    {
      runtime_panicmakeslicelen();
    }

    runtime_panicmakeslicecap();
  }

  v4 = v11;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&v12 );

  if ( v13.outputLen > 64u )
  {
    runtime_panicSliceAlen();
  }

  hash.array = (uint8 *)v13.outputLen;
  e_4.array = v11;
  *(_QWORD *)&e_4.len = (unsigned int)v13.outputLen | 0x4000000000LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Read(&v13, e_4);
  len = &hash.array[in.len];
  cap = in.cap;
  if ( in.cap < (unsigned int)&hash.array[in.len] )
  {
    v10 = runtime_growslice(
            in.array,
            (int)&hash.array[in.len],
            in.cap,
            (int)hash.array,
            (internal_abi_Type *)&RTYPE_uint8);
    len = (uint8 *)v10.len;
    array = (uint8 *)v10.array;
    cap = v10.cap;
  }
  else
  {
    array = in.array;
  }

  v15 = array;
  hash.cap = (signed __int32)len;
  hash.len = cap;
  runtime_memmove();
  result.array = v15;
  result.len = hash.cap;
  result.cap = hash.len;
  return result;
}
