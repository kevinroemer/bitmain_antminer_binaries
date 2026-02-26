void *__fastcall X509_REQ_dup(int a1)
{
  return ASN1_item_dup((int)X509_REQ_it, a1);
}
