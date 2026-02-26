int __fastcall def_crl_verify(signed int **a1, int a2)
{
  return ASN1_item_verify(X509_CRL_INFO_it, a1[1], a1[2], *a1, a2);
}
