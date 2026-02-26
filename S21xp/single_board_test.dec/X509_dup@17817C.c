int __fastcall X509_dup(int a1)
{
  return ASN1_item_dup(X509_it, a1);
}
