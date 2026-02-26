// crypto/internal/hpke.uint128.bytes
_slice_uint8 __gostk crypto_internal_hpke_uint128_bytes(crypto_internal_hpke_uint128 u)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r0
  _slice_uint8 result; // [sp+38h] [bp+14h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 16, 16);
  *v3 = HIBYTE(u.hi);
  v3[1] = BYTE6(u.hi);
  v3[2] = BYTE5(u.hi);
  v3[3] = BYTE4(u.hi);
  v3[4] = BYTE3(u.hi);
  v3[5] = BYTE2(u.hi);
  v3[6] = BYTE1(u.hi);
  v3[7] = u.hi;
  v3[8] = HIBYTE(u.lo);
  v3[9] = BYTE6(u.lo);
  v3[10] = BYTE5(u.lo);
  v3[11] = BYTE4(u.lo);
  v3[12] = BYTE3(u.lo);
  v3[13] = BYTE2(u.lo);
  v3[14] = BYTE1(u.lo);
  v3[15] = u.lo;
  result.array = v3;
  result.len = 16;
  result.cap = 16;
  return result;
}
