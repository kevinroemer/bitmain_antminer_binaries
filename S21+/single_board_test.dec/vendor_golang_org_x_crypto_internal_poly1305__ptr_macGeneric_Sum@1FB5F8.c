// vendor/golang.org/x/crypto/internal/poly1305.(*macGeneric).Sum
void __gostk vendor_golang_org_x_crypto_internal_poly1305__ptr_macGeneric_Sum(
        vendor_golang_org_x_crypto_internal_poly1305_macGeneric *h,
        uint8 (*out)[16])
{
  int v2; // r10
  int v3; // r1
  int offset; // r1
  _slice_uint8 msg; // [sp+8h] [bp-44h]
  vendor_golang_org_x_crypto_internal_poly1305_macState state; // [sp+14h] [bp-38h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F064)();
  offset = h->offset;
  if ( offset > 0 )
  {
    if ( (unsigned int)offset > 16 )
    {
      runtime_panicSliceAlen();
    }

    msg.array = h->buffer;
    *(_QWORD *)&msg.len = (unsigned int)offset | 0x1000000000LL;
    vendor_golang_org_x_crypto_internal_poly1305_updateGeneric(&state, msg);
  }

  vendor_golang_org_x_crypto_internal_poly1305_finalize(out, (uint64 (*)[3])&state, (uint64 (*)[2])state.s);
}
