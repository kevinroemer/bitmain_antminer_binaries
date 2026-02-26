// crypto/tls.(*clientHelloMsg).marshalMsg.func11.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func11_1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r1
  int v6; // r0
  int i; // r2
  void (*v8)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r0
  void (*v9)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r3
  int v10; // [sp+14h] [bp-18h]
  int v11; // [sp+18h] [bp-14h]
  void (*f[3])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+1Ch] [bp-10h] BYREF
  int v13; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v1 + 4);
  v5 = *(_DWORD *)(v4 + 160);
  v13 = v5;
  v6 = *(_DWORD *)(v4 + 164);
  v11 = v6;
  for ( i = 0; i < v6; i = v10 )
  {
    v8 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v5 + 8 * i);
    v9 = *(void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v5 + 8 * i + 4);
    f[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func11_1_1;
    f[2] = v9;
    f[1] = v8;
    v10 = i + 1;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(exts, 1, 0, f);
    v6 = v11;
    v5 = v13;
  }
}
