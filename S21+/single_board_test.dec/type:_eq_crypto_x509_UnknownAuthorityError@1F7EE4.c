// type:.eq.crypto/x509.UnknownAuthorityError
bool __gostk type__eq_crypto_x509_UnknownAuthorityError(
        crypto_x509_UnknownAuthorityError_0 *p,
        crypto_x509_UnknownAuthorityError_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return q->Cert == p->Cert
      && p->hintErr.tab == q->hintErr.tab
      && runtime_ifaceeq(p->hintErr.tab, p->hintErr.data, q->hintErr.data)
      && q->hintCert == p->hintCert;
}
