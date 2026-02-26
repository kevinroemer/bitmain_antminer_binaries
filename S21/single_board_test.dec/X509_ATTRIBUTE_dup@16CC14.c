int __fastcall X509_ATTRIBUTE_dup(int a1)
{
  return ASN1_item_dup(X509_ATTRIBUTE_it, a1);
}
