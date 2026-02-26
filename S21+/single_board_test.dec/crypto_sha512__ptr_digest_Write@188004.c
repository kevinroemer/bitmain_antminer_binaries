// crypto/sha512.(*digest).Write
retval_188004 __gostk crypto_sha512__ptr_digest_Write(crypto_sha512_digest *d, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  crypto_sha512_digest *dig; // r2
  crypto_Hash function; // r3
  int len; // r3
  int len_high; // r4
  signed __int32 v8; // r1
  int nx; // r0
  uint8 *x; // r3
  signed __int32 v11; // r4
  uint8 *v12; // r5
  unsigned __int32 v13; // r0
  uint8 *v14; // r4
  signed __int32 v15; // r5
  signed __int32 cap; // r3
  signed __int32 v17; // r5
  uint8 *array; // r4
  _slice_uint8 pa; // [sp+8h] [bp-24h]
  _slice_uint8 pb; // [sp+8h] [bp-24h]
  unsigned int v21; // [sp+14h] [bp-18h]
  int n; // [sp+18h] [bp-14h]
  unsigned int v23; // [sp+1Ch] [bp-10h]
  signed __int32 p_len_0; // [sp+20h] [bp-Ch]
  signed __int32 p_len_0a; // [sp+20h] [bp-Ch]
  uint8 *v26; // [sp+28h] [bp-4h]
  retval_188004 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  dig = d;
  function = d->function;
  if ( function != 14 && function != 15 )
  {
    crypto_internal_boring_sig_StandardCrypto();
    dig = d;
  }

  len = dig->len;
  len_high = HIDWORD(dig->len);
  v8 = p.len;
  LODWORD(dig->len) = len + p.len;
  HIDWORD(dig->len) = (p.len >> 31) + __CFADD__(len, p.len) + len_high;
  nx = dig->nx;
  if ( nx <= 0 )
  {
    v13 = p.len;
    array = p.array;
    cap = p.cap;
  }
  else
  {
    if ( (unsigned int)nx > 128 )
    {
      runtime_panicSliceB();
    }

    x = dig->x;
    v11 = 128 - nx;
    v12 = &dig->x[nx & ((nx - 128) >> 31)];
    if ( p.len >= 128 - nx )
    {
      v13 = p.len;
      v8 = v11;
    }
    else
    {
      v13 = p.len;
    }

    n = v8;
    v14 = p.array;
    if ( p.array != v12 )
    {
      v26 = dig->x;
      runtime_memmove();
      v13 = p.len;
      v8 = n;
      dig = d;
      x = v26;
      v14 = p.array;
    }

    v15 = dig->nx + v8;
    dig->nx = v15;
    if ( v15 == 128 )
    {
      pa.array = x;
      *(_QWORD *)&pa.len = 549755814016LL;
      crypto_sha512_blockGeneric(dig, pa);
      d->nx = 0;
      v13 = p.len;
      v8 = n;
      dig = d;
      v14 = p.array;
    }

    if ( v13 < v8 )
    {
      runtime_panicSliceB();
    }

    cap = p.cap - v8;
    v17 = v8 & ((v8 - p.cap) >> 31);
    v8 = v13 - v8;
    array = &v14[v17];
  }

  if ( v8 >= 128 )
  {
    p_len_0 = v8;
    v21 = v8 & 0xFFFFFF80;
    v23 = v8 & ((int)((v8 & 0xFFFFFF80) - cap) >> 31) & 0xFFFFFF80;
    pb.array = array;
    pb.len = v8 & 0xFFFFFF80;
    pb.cap = cap;
    crypto_sha512_blockGeneric(dig, pb);
    array += v23;
    v8 = p_len_0 - v21;
    v13 = p.len;
    dig = d;
  }

  if ( v8 )
  {
    if ( v8 >= 128 )
    {
      v8 = 128;
    }

    if ( array != dig->x )
    {
      p_len_0a = v8;
      runtime_memmove();
      v13 = p.len;
      v8 = p_len_0a;
      dig = d;
    }

    dig->nx = v8;
  }

  result.nn = v13;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
