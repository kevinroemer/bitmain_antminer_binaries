// vendor/golang.org/x/crypto/sha3.(*state).Write
retval_203AE8 __gostk vendor_golang_org_x_crypto_sha3__ptr_state_Write(
        vendor_golang_org_x_crypto_sha3_state *d,
        _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_sha3_state *v4; // r3
  signed __int32 len; // r4
  uint8 *array; // r5
  unsigned __int32 cap; // r6
  signed __int32 v8; // r0
  unsigned int n; // r7
  signed __int32 v10; // r1
  signed __int32 v11; // r9
  unsigned __int32 v12; // r1
  int v13; // r8
  signed __int32 v14; // r7
  unsigned __int32 v15; // r2
  signed __int32 v16; // r4
  signed __int32 v17; // r0
  signed __int32 rate; // r0
  _slice_uint8 dst; // [sp+4h] [bp-48h]
  interface__0 dsta; // [sp+4h] [bp-48h]
  _slice_uint8 x; // [sp+10h] [bp-3Ch]
  _slice_uint8 y; // [sp+1Ch] [bp-30h]
  signed __int32 p_cap_0; // [sp+2Ch] [bp-20h]
  signed __int32 p_len_1; // [sp+34h] [bp-18h]
  unsigned __int32 v25; // [sp+38h] [bp-14h]
  signed __int32 v26; // [sp+3Ch] [bp-10h]
  signed __int32 p_len_0; // [sp+40h] [bp-Ch]
  retval_203AE8 result; // [sp+60h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  if ( d->state )
  {
    dsta._type = (internal_abi_Type *)&RTYPE_string;
    dsta.data = &key.publicKey;
    runtime_gopanic(dsta);
  }

  len = p.len;
  array = p.array;
  cap = p.cap;
  v8 = p.len;
  while ( len )
  {
    p_cap_0 = cap;
    p_len_0 = len;
    n = v4->n;
    if ( n || (v10 = v4->rate, len < v10) )
    {
      v12 = len;
      if ( len >= (int)(v4->rate - n) )
      {
        len = v4->rate - n;
      }

      if ( n > 168 )
      {
        v17 = v4->n;
        runtime_panicSliceB();
      }

      v13 = (int)&v4->storage[n & ((int)(n - 168) >> 31)];
      if ( len > cap )
      {
        runtime_panicSliceAcap();
      }

      v14 = 168 - n;
      v15 = len;
      if ( len >= v14 )
      {
        len = v14;
      }

      if ( array != (uint8 *)v13 )
      {
        v25 = v15;
        runtime_memmove();
        v8 = p.len;
        v12 = p_len_0;
        v15 = v25;
        v4 = d;
      }

      v16 = v4->n + len;
      v4->n = v16;
      if ( v15 > v12 )
      {
        runtime_panicSliceB();
      }

      cap -= v15;
      v11 = v12 - v15;
      array += v15 & ((signed __int32)-cap >> 31);
      if ( v4->rate == v16 )
      {
        p_len_1 = v12 - v15;
        vendor_golang_org_x_crypto_sha3__ptr_state_permute(v4);
        v8 = p.len;
        v4 = d;
        v11 = p_len_1;
      }
    }
    else
    {
      if ( cap < v10 )
      {
        runtime_panicSliceAcap();
      }

      dst.array = (uint8 *)v4;
      *(_QWORD *)&dst.len = 858993459400LL;
      x.array = (uint8 *)v4;
      *(_QWORD *)&x.len = 858993459400LL;
      y.array = array;
      *(_QWORD *)&y.len = __PAIR64__(cap, v10);
      crypto_subtle_XORBytes(dst, x, y);
      if ( (unsigned int)len < d->rate )
      {
        rate = d->rate;
        runtime_panicSliceB();
      }

      v26 = d->rate;
      vendor_golang_org_x_crypto_sha3_keccakF1600((uint64 (*)[25])d);
      v4 = d;
      v11 = len - v26;
      cap -= v26;
      array += v26 & ((v26 - p_cap_0) >> 31);
      v8 = p.len;
    }

    len = v11;
  }

  result.written = v8;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
