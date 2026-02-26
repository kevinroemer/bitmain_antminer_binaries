int __fastcall X509_ALGOR_dup(int a1)
{
  return ASN1_item_dup(X509_ALGOR_it, a1);
}
