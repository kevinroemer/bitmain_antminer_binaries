int __fastcall d2i_X509_CRL_INFO(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, X509_CRL_INFO_it);
}
