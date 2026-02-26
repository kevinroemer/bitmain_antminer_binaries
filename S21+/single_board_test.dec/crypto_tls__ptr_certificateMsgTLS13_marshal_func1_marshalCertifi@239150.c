// crypto/tls.(*certificateMsgTLS13).marshal.func1.marshalCertificate.1
void __gostk crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  void (**v4)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r0
  int v5; // r2
  void (*v6)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r3
  void (*v7)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r1
  void (*v8)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r2
  void (*v9)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r3
  void (*i)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+Ch] [bp-64h]
  int v11; // [sp+10h] [bp-60h]
  void (*v12[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+14h] [bp-5Ch] BYREF
  void (*f[4])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+58h] [bp-18h] BYREF
  void (**v14)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+68h] [bp-8h]
  crypto_tls_Certificate_0 *v15; // [sp+6Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(void (***)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v1 + 4);
  v15 = (crypto_tls_Certificate_0 *)(v1 + 4);
  v5 = *(_DWORD *)(v1 + 8);
  v11 = v5;
  v6 = nullptr;
  while ( (int)v6 < v5 )
  {
    i = v6;
    v14 = v4;
    v7 = *v4;
    v8 = v4[1];
    v9 = v4[2];
    f[0] = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_1;
    f[2] = v8;
    f[3] = v9;
    f[1] = v7;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint24LengthPrefixed(b, f);
    ((void (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8EC8C)(0, v12);
    v12[0] = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2;
    v12[1] = i;
    ((void (*)(void))loc_8F05C)();
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16LengthPrefixed(b, v12);
    v4 = v14 + 3;
    v6 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)i + 1);
    v5 = v11;
  }
}
