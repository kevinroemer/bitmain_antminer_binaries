// crypto/internal/edwards25519/field.mul51
retval_16C3A0 __gostk crypto_internal_edwards25519_field_mul51(uint64 a, uint32 b)
{
  int v2; // r10
  int v3; // r1
  retval_A9E20 v4; // [sp+14h] [bp-10h]
  retval_16C3A0 result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = math_bits_Mul64(a, b);
  result.lo = v4.lo & 0x7FFFFFFFFFFFFLL;
  LODWORD(result.hi) = (HIDWORD(v4.lo) >> 19) | (LODWORD(v4.hi) << 13);
  HIDWORD(result.hi) = (__int64)v4.hi >> 19;
  return result;
}
