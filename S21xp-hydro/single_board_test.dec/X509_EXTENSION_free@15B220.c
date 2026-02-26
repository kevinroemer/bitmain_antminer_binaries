void __fastcall X509_EXTENSION_free(void *a1)
{
  ASN1_item_free(a1, (int)X509_EXTENSION_it);
}
