void *__fastcall X509_dup(int a1)
{
  return ASN1_item_dup((int)&X509_it, a1);
}
