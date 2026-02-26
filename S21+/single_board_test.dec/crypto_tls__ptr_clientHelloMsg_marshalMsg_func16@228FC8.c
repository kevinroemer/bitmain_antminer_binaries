// crypto/tls.(*clientHelloMsg).marshalMsg.func16
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func16(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  _DWORD *v1; // r7
  int v2; // r10
  int v3; // r1
  void (*v4)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r0
  void (*v5)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r1
  void (*v6)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r2
  void (*f[4])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+14h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v1[1];
  v5 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v1[2];
  v6 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v1[3];
  f[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func16_1;
  f[2] = v5;
  f[3] = v6;
  f[1] = v4;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(exts, 1, 0, f);
}
