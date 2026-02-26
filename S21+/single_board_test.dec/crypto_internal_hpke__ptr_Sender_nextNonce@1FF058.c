// crypto/internal/hpke.(*Sender).nextNonce
_slice_uint8 __gostk crypto_internal_hpke__ptr_Sender_nextNonce(crypto_internal_hpke_Sender_0 *s)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r4
  signed __int32 len; // r5
  unsigned __int32 i; // r0
  int hi; // r3
  int hi_high; // r4
  uint64 v8; // kr00_8
  bool v9; // cf
  interface__0 u; // [sp+4h] [bp-34h]
  int u_4; // [sp+8h] [bp-30h]
  _slice_uint8 v12; // [sp+14h] [bp-24h]
  int v13; // [sp+20h] [bp-18h]
  _slice_uint8 result; // [sp+40h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v12 = crypto_internal_hpke_uint128_bytes(s->seqNum);
  u_4 = ((int (__gostk *)(void *))s->aead.tab->Fun[0])(s->aead.data);
  if ( v12.len < (unsigned int)(16 - u_4) )
  {
    runtime_panicSliceB();
  }

  len = s->baseNonce.len;
  for ( i = 0; (int)i < len; ++i )
  {
    if ( i >= v12.len + u_4 - 16 )
    {
      runtime_panicIndex();
    }

    if ( i >= s->baseNonce.len )
    {
      goto LABEL_x228;
    }

    v3 = &v12.array[(16 - u_4) & ((16 - (v12.cap + u_4)) >> 31)];
    v3[i] ^= s->baseNonce.array[i];
  }

  v13 = 128
      - (__clz(HIDWORD(s->seqNum.hi))
       + __clz(LODWORD(s->seqNum.hi) | ((signed int)((HIDWORD(s->seqNum.hi) >> 1) - HIDWORD(s->seqNum.hi)) >> 31))
       + __clz(HIDWORD(s->seqNum.lo))
       + __clz(LODWORD(s->seqNum.lo) | ((signed int)((HIDWORD(s->seqNum.lo) >> 1) - HIDWORD(s->seqNum.lo)) >> 31)));
  if ( v13 >= 8 * ((int (__gostk *)(void *))s->aead.tab->Fun[0])(s->aead.data) - 1 )
  {
    u._type = (internal_abi_Type *)&RTYPE_string;
    u.data = &sMessageLimitRe;
    runtime_gopanic(u);

LABEL_x228:
    runtime_panicIndex();
  }

  hi = s->seqNum.hi;
  hi_high = HIDWORD(s->seqNum.hi);
  v8 = s->seqNum.lo + 1;
  v9 = __CFADD__(hi, (HIDWORD(s->seqNum.lo) & (unsigned int)~HIDWORD(v8)) >> 31);
  LODWORD(s->seqNum.hi) = hi + ((HIDWORD(s->seqNum.lo) & (unsigned int)~HIDWORD(v8)) >> 31);
  HIDWORD(s->seqNum.hi) = v9 + hi_high;
  s->seqNum.lo = v8;
  result.array = &v12.array[(16 - u_4) & ((16 - (v12.cap + u_4)) >> 31)];
  result.len = v12.len + u_4 - 16;
  result.cap = v12.cap + u_4 - 16;
  return result;
}
