// crypto/tls.(*certificateVerifyMsg).unmarshal
bool __gostk crypto_tls__ptr_certificateVerifyMsg_unmarshal(crypto_tls_certificateVerifyMsg *m, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r2
  unsigned __int16 *v5; // r4
  int v6; // r0
  uint8 *v7; // r5
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+14h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  array = data.array;
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  if ( data.len >= 4 )
  {
    s.len = data.len - 4;
    s.cap = data.cap - 4;
    s.array = &data.array[((4 - data.cap) >> 31) & 4];
  }
  else
  {
    array = nullptr;
  }

  if ( !array )
  {
    return 0;
  }

  if ( m->hasSignatureAlgorithm )
  {
    if ( s.len >= 2 )
    {
      v5 = (unsigned __int16 *)s.array;
      v7 = &s.array[((2 - s.cap) >> 31) & 2];
      s.len -= 2;
      s.cap -= 2;
      s.array = v7;
      v6 = 2;
    }
    else
    {
      v5 = nullptr;
      v6 = 0;
    }

    if ( !v5 )
    {
      return 0;
    }

    if ( !v6 )
    {
      runtime_panicIndex();
    }

    m->signatureAlgorithm = _byteswap_ushort(*v5);
  }

  return vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
           &s,
           2,
           (vendor_golang_org_x_crypto_cryptobyte_String *)&m->signature)
      && s.len == 0;
}
