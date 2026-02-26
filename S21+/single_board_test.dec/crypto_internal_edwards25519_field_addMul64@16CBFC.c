// crypto/internal/edwards25519/field.addMul64
crypto_internal_edwards25519_field_uint128 __gostk crypto_internal_edwards25519_field_addMul64(
        crypto_internal_edwards25519_field_uint128 v,
        uint64 a,
        uint64 b)
{
  int v3; // r10
  int v4; // r1
  retval_A9E20 v5; // [sp+14h] [bp-10h]
  crypto_internal_edwards25519_field_uint128 result; // [sp+48h] [bp+24h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = math_bits_Mul64(a, b);
  result.lo = v.lo + v5.lo;
  result.hi = v.hi
            + v5.hi
            + (((HIDWORD(v.lo) | HIDWORD(v5.lo)) & (unsigned int)~((v.lo + v5.lo) >> 32) | HIDWORD(v.lo)
                                                                                         & HIDWORD(v5.lo)) >> 31);
  return result;
}
