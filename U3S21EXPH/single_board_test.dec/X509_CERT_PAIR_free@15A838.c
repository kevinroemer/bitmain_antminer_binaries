int __fastcall X509_CERT_PAIR_free(int a1)
{
  return ASN1_item_free(a1, &X509_CERT_PAIR_it);
}
