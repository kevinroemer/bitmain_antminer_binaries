// crypto/tls.(*certificateMsgTLS13).marshal.func1.marshalCertificate.1.2.2.1
void __gostk crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_2_1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  void (**v4)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r0
  int i; // r1
  void (*v6)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r1
  void (*v7)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r2
  void (*v8)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r3
  int v9; // [sp+Ch] [bp-18h]
  void (*f[4])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+10h] [bp-14h] BYREF
  void (**v11)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(void (***)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 48);
  for ( i = *(_DWORD *)(v1 + 52); i > 0; i = v9 - 1 )
  {
    v9 = i;
    v11 = v4;
    v6 = *v4;
    v7 = v4[1];
    v8 = v4[2];
    f[0] = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_2_1_1;
    f[2] = v7;
    f[3] = v8;
    f[1] = v6;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16LengthPrefixed(b, f);
    v4 = v11 + 3;
  }
}
