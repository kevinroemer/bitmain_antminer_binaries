int __fastcall d2i_X509_CRL_fp(int a1, int a2)
{
  return ASN1_item_d2i_fp(&X509_CRL_it, a1, a2);
}
