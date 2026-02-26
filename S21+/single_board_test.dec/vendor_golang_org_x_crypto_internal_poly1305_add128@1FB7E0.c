// vendor/golang.org/x/crypto/internal/poly1305.add128
vendor_golang_org_x_crypto_internal_poly1305_uint128 __gostk vendor_golang_org_x_crypto_internal_poly1305_add128(
        vendor_golang_org_x_crypto_internal_poly1305_uint128 a,
        vendor_golang_org_x_crypto_internal_poly1305_uint128 b)
{
  int v2; // r10
  int v3; // r1
  interface__0 e; // [sp+4h] [bp-8h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 result; // [sp+30h] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (((HIDWORD(a.hi) | HIDWORD(b.hi))
       & ~((b.hi
          + a.hi
          + (((HIDWORD(a.lo) | HIDWORD(b.lo)) & (unsigned int)~((a.lo + b.lo) >> 32) | HIDWORD(a.lo) & HIDWORD(b.lo)) >> 31)) >> 32)
       | HIDWORD(a.hi) & HIDWORD(b.hi))
      & 2147483648) != 0LL )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &buf.t.l2;
    runtime_gopanic(e);
  }

  result.lo = a.lo + b.lo;
  result.hi = b.hi
            + a.hi
            + (((HIDWORD(a.lo) | HIDWORD(b.lo)) & (unsigned int)~((a.lo + b.lo) >> 32) | HIDWORD(a.lo) & HIDWORD(b.lo)) >> 31);
  return result;
}
