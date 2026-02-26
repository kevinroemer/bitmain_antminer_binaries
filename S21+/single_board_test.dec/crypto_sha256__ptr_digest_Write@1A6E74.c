// crypto/sha256.(*digest).Write
retval_1A6E74 __gostk crypto_sha256__ptr_digest_Write(crypto_sha256_digest *d, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  crypto_sha256_digest *dig; // r0
  int len; // r1
  int len_high; // r2
  signed __int32 v7; // r3
  signed __int32 nx; // r1
  uint8 *x; // r2
  signed __int32 v10; // r4
  uint8 *v11; // r5
  unsigned __int32 v12; // r1
  uint8 *v13; // r4
  signed __int32 v14; // r5
  signed __int32 cap; // r2
  signed __int32 v16; // r5
  uint8 *array; // r4
  signed __int32 v18; // r0
  _slice_uint8 pa; // [sp+8h] [bp-24h]
  _slice_uint8 pb; // [sp+8h] [bp-24h]
  unsigned int v21; // [sp+14h] [bp-18h]
  int n; // [sp+18h] [bp-14h]
  unsigned int v23; // [sp+1Ch] [bp-10h]
  signed __int32 p_len_0; // [sp+20h] [bp-Ch]
  signed __int32 p_len_0a; // [sp+20h] [bp-Ch]
  retval_1A6E74 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  crypto_internal_boring_sig_StandardCrypto();
  dig = d;
  len = d->len;
  len_high = HIDWORD(d->len);
  v7 = p.len;
  LODWORD(d->len) = len + p.len;
  HIDWORD(d->len) = (p.len >> 31) + __CFADD__(len, p.len) + len_high;
  nx = d->nx;
  if ( nx <= 0 )
  {
    v12 = p.len;
    array = p.array;
    cap = p.cap;
  }
  else
  {
    if ( (unsigned int)nx > 64 )
    {
      v18 = d->nx;
      runtime_panicSliceB();
    }

    x = d->x;
    v10 = 64 - nx;
    v11 = &d->x[nx & ((nx - 64) >> 31)];
    if ( p.len >= 64 - nx )
    {
      v12 = p.len;
      v7 = v10;
    }
    else
    {
      v12 = p.len;
    }

    n = v7;
    v13 = p.array;
    if ( p.array != v11 )
    {
      runtime_memmove();
      dig = d;
      v12 = p.len;
      x = d->x;
      v7 = n;
      v13 = p.array;
    }

    v14 = dig->nx + v7;
    dig->nx = v14;
    if ( v14 == 64 )
    {
      pa.array = x;
      *(_QWORD *)&pa.len = 274877907008LL;
      crypto_sha256_blockGeneric(dig, pa);
      d->nx = 0;
      dig = d;
      v12 = p.len;
      v7 = n;
      v13 = p.array;
    }

    if ( v12 < v7 )
    {
      runtime_panicSliceB();
    }

    cap = p.cap - v7;
    v16 = v7 & ((v7 - p.cap) >> 31);
    v7 = v12 - v7;
    array = &v13[v16];
  }

  if ( v7 >= 64 )
  {
    p_len_0 = v7;
    v21 = v7 & 0xFFFFFFC0;
    v23 = v7 & ((int)((v7 & 0xFFFFFFC0) - cap) >> 31) & 0xFFFFFFC0;
    pb.array = array;
    pb.len = v7 & 0xFFFFFFC0;
    pb.cap = cap;
    crypto_sha256_blockGeneric(dig, pb);
    array += v23;
    v7 = p_len_0 - v21;
    dig = d;
    v12 = p.len;
  }

  if ( v7 )
  {
    if ( v7 >= 64 )
    {
      v7 = 64;
    }

    if ( array != dig->x )
    {
      p_len_0a = v7;
      runtime_memmove();
      dig = d;
      v12 = p.len;
      v7 = p_len_0a;
    }

    dig->nx = v7;
  }

  result.nn = v12;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
