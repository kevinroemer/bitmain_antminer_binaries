// crypto/tls.addBytesWithLength
void __gostk crypto_tls_addBytesWithLength(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b, _slice_uint8 v, int n)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  void *data; // r0
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v7; // r1
  error_0 v8; // [sp+8h] [bp-1Ch]
  error_0 (__gostk *v9)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+10h] [bp-14h] BYREF
  _slice_uint8 v10; // [sp+14h] [bp-10h]
  int v11; // [sp+20h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  ((void (__fastcall *)(_DWORD, error_0 (__gostk **)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *)))loc_8ECBC)(
    0,
    &v9);
  v9 = crypto_tls_addBytesWithLength_func1;
  v10 = v;
  v11 = n;
  v8 = crypto_tls_addBytesWithLength_func1(b);
  if ( v8.tab )
  {
    data = v8.data;
    v7 = b;
    b->err.tab = v8.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = data;
      v3[1] = v7->err.data;
    }

    v7->err.data = data;
  }
}
