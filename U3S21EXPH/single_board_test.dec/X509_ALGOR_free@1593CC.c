int __fastcall X509_ALGOR_free(int a1)
{
  return ASN1_item_free(a1, &X509_ALGOR_it);
}
