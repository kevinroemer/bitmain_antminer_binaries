int __fastcall X509_ATTRIBUTE_free(int a1)
{
  return ASN1_item_free(a1, (int)X509_ATTRIBUTE_it);
}
