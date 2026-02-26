int __fastcall d2i_X509_EXTENSION(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, X509_EXTENSION_it);
}
