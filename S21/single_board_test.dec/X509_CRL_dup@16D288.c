int __fastcall X509_CRL_dup(int a1)
{
  return ASN1_item_dup(X509_CRL_it, a1);
}
