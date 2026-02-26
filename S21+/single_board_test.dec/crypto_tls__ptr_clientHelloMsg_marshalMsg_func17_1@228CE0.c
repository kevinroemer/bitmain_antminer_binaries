// crypto/tls.(*clientHelloMsg).marshalMsg.func17.1
void __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg_func17_1(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *exts)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r2
  void (**v5)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r3
  int i; // r2
  void (*v7)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r4
  void (*v8)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r5
  void (*v9)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r6
  void (*v10)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r7
  int v11; // r2
  int v12; // [sp+14h] [bp-20h]
  void (**v13)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+1Ch] [bp-18h]
  void (*f[5])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+20h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v1 + 4);
  v5 = *(void (***)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(v4 + 228);
  for ( i = *(_DWORD *)(v4 + 232); i > 0; i = v12 )
  {
    v13 = v5;
    v7 = v5[3];
    v8 = *v5;
    v9 = v5[1];
    v10 = v5[2];
    ((void (__fastcall *)(_DWORD, void (**)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8ECBC)(0, f);
    f[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func17_1_1;
    f[2] = v9;
    f[3] = v10;
    f[4] = v7;
    f[1] = v8;
    v12 = v11 - 1;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(exts, 2, 0, f);
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_AddUint32(exts, (uint32)v7);
    v5 = v13 + 4;
  }
}
