// crypto/tls.(*certificateMsgTLS13).marshal.func1.marshalCertificate.1.2.1
void __gostk crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+10h] [bp-40h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint8(b, 1u);
  ((void (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *), int))loc_8EC90)(
    0,
    &f,
    v1 + 4);
  f = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_1_1;
  ((void (*)(void))loc_8F05C)();
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint24LengthPrefixed(b, &f);
}
