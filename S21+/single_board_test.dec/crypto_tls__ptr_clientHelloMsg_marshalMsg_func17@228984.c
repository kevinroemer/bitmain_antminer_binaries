// crypto/tls.(*clientHelloMsg).marshalMsg.func17
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func17(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  void (*m)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+14h] [bp-14h]
  void (*v5[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+18h] [bp-10h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+20h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  m = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 4);
  f[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func17_1;
  f[1] = m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(exts, 2, 0, f);
  v5[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func17_2;
  v5[1] = m;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(exts, 2, 0, v5);
}
