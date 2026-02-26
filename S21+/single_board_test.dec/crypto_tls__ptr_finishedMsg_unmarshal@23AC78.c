// crypto/tls.(*finishedMsg).unmarshal
bool __gostk crypto_tls__ptr_finishedMsg_unmarshal(crypto_tls_finishedMsg *m, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r0
  int array_low; // r11
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+14h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  array = data.array;
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  if ( data.len )
  {
    s.len = data.len - 1;
    s.cap = data.cap - 1;
    s.array = &data.array[((1 - data.cap) >> 31) & 1];
  }
  else
  {
    array = nullptr;
  }

  if ( !array )
  {
    return 0;
  }

  array_low = SLOBYTE(m->verifyData.array);
  return vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
           &s,
           3,
           (vendor_golang_org_x_crypto_cryptobyte_String *)m)
      && s.len == 0;
}
