// type:.eq.crypto/x509.CertificateInvalidError
bool __gostk type__eq_crypto_x509_CertificateInvalidError(
        crypto_x509_CertificateInvalidError_0 *p,
        crypto_x509_CertificateInvalidError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Cert != p->Cert || q->Reason != p->Reason || p->Detail.len != q->Detail.len )
  {
    return 0;
  }

  str = p->Detail.str;
  v6 = q->Detail.str;
  len = p->Detail.len;
  runtime_memequal();
  return v8;
}
