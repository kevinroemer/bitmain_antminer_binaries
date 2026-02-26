// crypto/tls.(*certificateMsgTLS13).marshal.func1.marshalCertificate.1.2
void __gostk crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r0
  void (*f)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+10h] [bp-44h] BYREF
  crypto_tls_Certificate_0 *v6; // [sp+50h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( *(int *)(v1 + 4) <= 0 )
  {
    v4 = *(_DWORD *)(v1 + 40);
    v6 = (crypto_tls_Certificate_0 *)(v1 + 8);
    if ( v4 )
    {
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16(b, 5u);
      ((void (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8EC90)(0, &f);
      f = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_1;
      ((void (*)(void))loc_8F05C)();
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16LengthPrefixed(b, &f);
    }

    if ( *(_DWORD *)(v1 + 52) )
    {
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16(b, 18u);
      ((void (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8EC90)(0, &f);
      f = crypto_tls__ptr_certificateMsgTLS13_marshal_func1_marshalCertificate_1_2_2;
      ((void (*)(void))loc_8F05C)();
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint16LengthPrefixed(b, &f);
    }
  }
}
