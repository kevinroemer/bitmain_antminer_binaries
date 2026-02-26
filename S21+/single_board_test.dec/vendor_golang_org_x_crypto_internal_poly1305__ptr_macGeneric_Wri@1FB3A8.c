// vendor/golang.org/x/crypto/internal/poly1305.(*macGeneric).Write
retval_1FB3A8 __gostk vendor_golang_org_x_crypto_internal_poly1305__ptr_macGeneric_Write(
        vendor_golang_org_x_crypto_internal_poly1305_macGeneric *h,
        _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_internal_poly1305_macGeneric *state; // r3
  int offset; // r0
  uint8 *buffer; // r2
  unsigned __int32 v7; // r4
  uint8 *v8; // r5
  unsigned __int32 v9; // r1
  unsigned __int32 v10; // r0
  int v11; // r5
  unsigned __int32 cap; // r0
  signed __int32 len; // r3
  signed __int32 v14; // r1
  uint8 *array; // r2
  int v16; // r4
  vendor_golang_org_x_crypto_internal_poly1305_macGeneric *v17; // r4
  unsigned int v18; // r0
  signed __int32 v19; // r6
  uint8 *v20; // r0
  _slice_uint8 msg; // [sp+8h] [bp-24h]
  _slice_uint8 msga; // [sp+8h] [bp-24h]
  unsigned __int32 v23; // [sp+14h] [bp-18h]
  int n; // [sp+18h] [bp-14h]
  unsigned __int32 p_len_0; // [sp+1Ch] [bp-10h]
  signed __int32 p_cap_0; // [sp+20h] [bp-Ch]
  signed __int32 p_cap_0a; // [sp+20h] [bp-Ch]
  uint8 *p_array_0; // [sp+24h] [bp-8h]
  retval_1FB3A8 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  state = h;
  offset = h->offset;
  if ( offset <= 0 )
  {
    len = p.len;
    v14 = p.len;
    cap = p.cap;
    array = p.array;
  }
  else
  {
    if ( (unsigned int)offset > 16 )
    {
      runtime_panicSliceB();
    }

    buffer = h->buffer;
    v7 = 16 - offset;
    v8 = &h->buffer[offset & ((offset - 16) >> 31)];
    v9 = p.len;
    if ( p.len >= 16 - offset )
    {
      v10 = p.len;
      v9 = v7;
    }
    else
    {
      v10 = p.len;
    }

    n = v9;
    if ( p.array != v8 )
    {
      runtime_memmove();
      v10 = p.len;
      v9 = n;
      buffer = h->buffer;
      state = h;
    }

    v11 = v9 + state->offset;
    if ( v11 < 16 )
    {
      state->offset = v11;
      result._r0 = v10;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    if ( v10 < v9 )
    {
      runtime_panicSliceB();
    }

    state->offset = 0;
    msg.array = buffer;
    *(_QWORD *)&msg.len = 68719476752LL;
    vendor_golang_org_x_crypto_internal_poly1305_updateGeneric(&state->macState, msg);
    cap = p.cap - n;
    len = p.len;
    v14 = p.len - n;
    array = &p.array[n & ((n - p.cap) >> 31)];
  }

  v16 = v14 - (v14 & 0xF);
  if ( v16 > 0 )
  {
    if ( cap < v16 )
    {
      runtime_panicSliceAcap();
    }

    v23 = v14 - (v14 & 0xF);
    p_cap_0 = cap;
    p_len_0 = v14;
    p_array_0 = array;
    msga.array = array;
    *(_QWORD *)&msga.len = __PAIR64__(cap, v16);
    vendor_golang_org_x_crypto_internal_poly1305_updateGeneric(&h->macState, msga);
    if ( p_len_0 < v23 )
    {
      runtime_panicSliceB();
    }

    v14 = p_len_0 - v23;
    array = &p_array_0[v23 & ((int)(v23 - p_cap_0) >> 31)];
    len = p.len;
  }

  if ( v14 )
  {
    v17 = h;
    v18 = h->offset;
    if ( v18 > 16 )
    {
      runtime_panicSliceB();
    }

    v19 = 16 - v18;
    v20 = &h->buffer[v18 & ((int)(v18 - 16) >> 31)];
    if ( v14 >= v19 )
    {
      v14 = v19;
    }

    if ( array != v20 )
    {
      p_cap_0a = v14;
      runtime_memmove();
      v14 = p_cap_0a;
      len = p.len;
      v17 = h;
    }

    v17->offset += v14;
  }

  result._r0 = len;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
