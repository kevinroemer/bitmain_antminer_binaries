int __fastcall SCT_CTX_set1_issuer(int a1, int a2)
{
  int X509_PUBKEY; // r1

  X509_PUBKEY = X509_get_X509_PUBKEY(a2);
  return SCT_CTX_set1_issuer_pubkey(a1, X509_PUBKEY);
}
