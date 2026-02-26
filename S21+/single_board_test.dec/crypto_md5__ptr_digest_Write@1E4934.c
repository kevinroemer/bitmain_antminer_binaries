// crypto/md5.(*digest).Write
retval_1E4934 __gostk crypto_md5__ptr_digest_Write(crypto_md5_digest *d, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  crypto_md5_digest *v4; // r2
  int len; // r3
  int len_high; // r4
  signed __int32 v7; // r1
  signed __int32 nx; // r0
  signed __int32 v9; // r4
  uint8 *v10; // r5
  unsigned __int32 v11; // r0
  uint8 *v12; // r4
  signed __int32 v13; // r5
  signed __int32 cap; // r3
  signed __int32 v15; // r5
  uint8 *array; // r4
  unsigned int v17; // [sp+14h] [bp-18h]
  int n; // [sp+18h] [bp-14h]
  signed __int32 p_len_0; // [sp+1Ch] [bp-10h]
  signed __int32 p_cap_0; // [sp+20h] [bp-Ch]
  signed __int32 p_cap_0a; // [sp+20h] [bp-Ch]
  retval_1E4934 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  len = d->len;
  len_high = HIDWORD(d->len);
  v7 = p.len;
  LODWORD(d->len) = len + p.len;
  HIDWORD(d->len) = (p.len >> 31) + __CFADD__(len, p.len) + len_high;
  nx = d->nx;
  if ( nx <= 0 )
  {
    v11 = p.len;
    array = p.array;
    cap = p.cap;
  }
  else
  {
    if ( (unsigned int)nx > 64 )
    {
      runtime_panicSliceB();
    }

    v9 = 64 - nx;
    v10 = &d->x[nx & ((nx - 64) >> 31)];
    if ( p.len >= 64 - nx )
    {
      v11 = p.len;
      v7 = v9;
    }
    else
    {
      v11 = p.len;
    }

    n = v7;
    v12 = p.array;
    if ( p.array != v10 )
    {
      runtime_memmove();
      v11 = p.len;
      v7 = n;
      v4 = d;
      v12 = p.array;
    }

    v13 = v4->nx + v7;
    v4->nx = v13;
    if ( v13 == 64 )
    {
      crypto_md5_block();
      d->nx = 0;
      v11 = p.len;
      v7 = n;
      v4 = d;
      v12 = p.array;
    }

    if ( v11 < v7 )
    {
      runtime_panicSliceB();
    }

    cap = p.cap - v7;
    v15 = v7 & ((v7 - p.cap) >> 31);
    v7 = v11 - v7;
    array = &v12[v15];
  }

  if ( v7 >= 64 )
  {
    p_cap_0 = cap;
    p_len_0 = v7;
    v17 = v7 & 0xFFFFFFC0;
    crypto_md5_block();
    array += p_len_0 & ((int)(v17 - p_cap_0) >> 31) & 0xFFFFFFC0;
    v7 = p_len_0 - v17;
    v11 = p.len;
    v4 = d;
  }

  if ( v7 )
  {
    if ( v7 >= 64 )
    {
      v7 = 64;
    }

    if ( array != v4->x )
    {
      p_cap_0a = v7;
      runtime_memmove();
      v11 = p.len;
      v7 = p_cap_0a;
      v4 = d;
    }

    v4->nx = v7;
  }

  result.nn = v11;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
