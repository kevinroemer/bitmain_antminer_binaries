int __fastcall X509_REQ_digest(int a1, int a2, int a3, int a4)
{
  return ASN1_item_digest(&X509_REQ_it, a2, a1, a3, a4);
}
