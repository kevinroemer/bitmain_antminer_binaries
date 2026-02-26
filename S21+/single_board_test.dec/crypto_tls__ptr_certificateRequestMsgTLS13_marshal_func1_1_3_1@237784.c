// crypto/tls.(*certificateRequestMsgTLS13).marshal.func1.1.3.1
void __gostk crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1_3_1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r0
  void (**v5)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r1
  int i; // r0
  void (*v7)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r2
  void (*v8)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r3
  void (*v9)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r4
  int v10; // [sp+14h] [bp-18h]
  void (**v11)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+18h] [bp-14h]
  void (*f[4])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+1Ch] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v1 + 4);
  v5 = *(void (***)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v4 + 28);
  for ( i = *(_DWORD *)(v4 + 32); i > 0; i = v10 )
  {
    v11 = v5;
    v7 = *v5;
    v8 = v5[1];
    v9 = v5[2];
    f[0] = crypto_tls__ptr_certificateRequestMsgTLS13_marshal_func1_1_3_1_1;
    f[2] = v8;
    f[3] = v9;
    f[1] = v7;
    v10 = i - 1;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(b, 2, 0, f);
    v5 = v11 + 3;
  }
}
