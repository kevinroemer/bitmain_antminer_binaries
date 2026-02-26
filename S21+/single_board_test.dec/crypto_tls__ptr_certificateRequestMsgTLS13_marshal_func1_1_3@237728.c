// crypto/tls.(*certificateRequestMsgTLS13).marshal.func1.1.3
void __gostk crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1_3(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  void (*v4)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r0
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+14h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 4);
  f[0] = crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1_3_1;
  f[1] = v4;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 2, 0, f);
}
