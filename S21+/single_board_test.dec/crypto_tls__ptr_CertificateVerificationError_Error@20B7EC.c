// crypto/tls.(*CertificateVerificationError).Error
string __gostk crypto_tls__ptr_CertificateVerificationError_Error(crypto_tls_CertificateVerificationError_0 *e)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r0
  string format; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  internal_abi_ITab *v7; // [sp+20h] [bp-8h] BYREF
  void *v8; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = nullptr;
  v8 = nullptr;
  tab = e->Err.tab;
  if ( tab )
  {
    tab = (internal_abi_ITab *)tab->Type;
  }

  data = e->Err.data;
  v7 = tab;
  v8 = data;
  format.str = (uint8 *)"tls: failed to verify certificate: %s";
  format.len = 37;
  a.array = (interface__0 *)&v7;
  *(_QWORD *)&a.len = 4294967297LL;
  return fmt_Sprintf(format, a);
}
