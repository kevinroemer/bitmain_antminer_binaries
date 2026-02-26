// crypto/tls.(*certificateMsgTLS13).unmarshal
bool __gostk crypto_tls__ptr_certificateMsgTLS13_unmarshal(crypto_tls_certificateMsgTLS13_0 *m, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  char array; // t1
  uint8 *v5; // r0
  uint8 *v6; // r1
  _BOOL4 v7; // r0
  _BOOL4 v8; // r0
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+14h] [bp-18h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String context; // [sp+20h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  array = (char)m->certificate.Certificate.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbZero((internal_abi_Type *)&RTYPE_crypto_tls_certificateMsgTLS13, m);
  }

  ((void (__fastcall *)(_DWORD))loc_8EC90)(0);
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  memset(&context, 0, sizeof(context));
  if ( data.len >= 4 )
  {
    v5 = s.array;
    v6 = &s.array[((4 - s.cap) >> 31) & 4];
    s.len = data.len - 4;
    s.cap -= 4;
    s.array = v6;
  }
  else
  {
    v5 = nullptr;
  }

  if ( v5 )
  {
    v7 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 1, &context);
  }
  else
  {
    v7 = 1;
  }

  if ( v7 )
  {
    v8 = 1;
  }

  else if ( context.len )
  {
    v8 = 1;
  }
  else
  {
    v8 = !crypto_tls_unmarshalCertificate(&s, &m->certificate);
  }

  if ( v8 || s.len )
  {
    return 0;
  }

  m->scts = m->certificate.SignedCertificateTimestamps.array != nullptr;
  m->ocspStapling = m->certificate.OCSPStaple.array != nullptr;
  return 1;
}
