void __fastcall X509_CRL_INFO_free(void *a1)
{
  ASN1_item_free(a1, (int)X509_CRL_INFO_it);
}
