// vendor/golang.org/x/crypto/sha3.(*state).Read
retval_203D50 __gostk vendor_golang_org_x_crypto_sha3__ptr_state_Read(
        vendor_golang_org_x_crypto_sha3_state *d,
        _slice_uint8 out)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_sha3_state *v4; // r3
  signed __int32 len; // r4
  signed __int32 cap; // r5
  uint8 *array; // r6
  signed __int32 v8; // r0
  unsigned int n; // r1
  unsigned int i; // r7
  unsigned int v11; // r9
  int v12; // r7
  signed __int32 v13; // r7
  signed __int32 v14; // r0
  retval_203D50 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  if ( !d->state )
  {
    vendor_golang_org_x_crypto_sha3__ptr_state_padAndPermute(d);
    v4 = d;
  }

  len = out.len;
  cap = out.cap;
  array = out.array;
  v8 = out.len;
  while ( len )
  {
    n = v4->n;
    if ( n > 168 )
    {
      runtime_panicSliceAlen();
    }

    i = v4->i;
    if ( n < i )
    {
      v14 = v4->i;
      runtime_panicSliceB();
    }

    v11 = n - i;
    v12 = (int)&v4->storage[i & ((int)(i - 168) >> 31)];
    if ( len <= (int)v11 )
    {
      v11 = len;
    }

    if ( array != (uint8 *)v12 )
    {
      runtime_memmove();
      v8 = out.len;
      v4 = d;
    }

    v13 = v4->i + v11;
    v4->i = v13;
    if ( v11 > len )
    {
      runtime_panicSliceB();
    }

    cap -= v11;
    len -= v11;
    array += v11 & (-cap >> 31);
    if ( v4->rate == v13 )
    {
      vendor_golang_org_x_crypto_sha3__ptr_state_permute(v4);
      v8 = out.len;
      v4 = d;
    }
  }

  result.n = v8;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
