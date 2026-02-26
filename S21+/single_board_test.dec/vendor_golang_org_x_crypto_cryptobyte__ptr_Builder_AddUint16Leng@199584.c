// vendor/golang.org/x/crypto/cryptobyte.(*Builder).AddUint16LengthPrefixed
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16LengthPrefixed(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b,
        vendor_golang_org_x_crypto_cryptobyte_BuilderContinuation f)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 2, 0, f);
}
