void *__fastcall X509_EXTENSION_dup(int a1)
{
  return ASN1_item_dup((int)X509_EXTENSION_it, a1);
}
