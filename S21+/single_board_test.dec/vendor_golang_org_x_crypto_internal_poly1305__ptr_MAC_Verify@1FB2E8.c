// vendor/golang.org/x/crypto/internal/poly1305.(*MAC).Verify
bool __gostk vendor_golang_org_x_crypto_internal_poly1305__ptr_MAC_Verify(
        vendor_golang_org_x_crypto_internal_poly1305_MAC *h,
        _slice_uint8 expected)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r1
  int v5; // r11
  int v6; // r1
  unsigned __int8 v7; // r2
  unsigned int v8; // r0
  char v9; // r3
  uint8 out[16]; // [sp+Ch] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = out;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&out[15] );

  v5 = SLOBYTE(h->mac.macGeneric.macState.h[0]);
  vendor_golang_org_x_crypto_internal_poly1305__ptr_macGeneric_Sum(&h->mac.macGeneric, (uint8 (*)[16])out);
  h->finalized = 1;
  if ( expected.len == 16 )
  {
    v6 = 0;
    v7 = 0;
    while ( v6 < 16 )
    {
      v9 = expected.array[v6] ^ out[v6];
      ++v6;
      v7 |= v9;
    }

    v8 = ((unsigned int)v7 - 1) >> 31;
  }
  else
  {
    v8 = 0;
  }

  return v8 == 1;
}
