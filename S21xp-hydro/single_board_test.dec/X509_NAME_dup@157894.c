void *__fastcall X509_NAME_dup(int a1)
{
  return ASN1_item_dup((int)&X509_NAME_it, a1);
}
