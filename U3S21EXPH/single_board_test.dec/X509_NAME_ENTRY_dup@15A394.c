void *__fastcall X509_NAME_ENTRY_dup(int a1)
{
  return ASN1_item_dup((int)&X509_NAME_ENTRY_it, a1);
}
