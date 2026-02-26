int __fastcall X509_NAME_dup(int a1)
{
  return ASN1_item_dup(X509_NAME_it, a1);
}
