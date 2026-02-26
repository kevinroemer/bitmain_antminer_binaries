// crypto/tls.(*certificateMsgTLS13).marshal.func1.marshalCertificate.1.2.2
void __gostk crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_2(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r3
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+Ch] [bp-40h] BYREF
  _BYTE v6[60]; // [sp+10h] [bp-3Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8EC90)(0, &f);
  f = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_2_1;
  ((void (__fastcall *)(int, int, _BYTE *))loc_8F05C)(v3, v4, v6);
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16LengthPrefixed(b, &f);
}
