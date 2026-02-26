int __fastcall def_crl_verify(int a1, int a2)
{
  return ASN1_item_verify(&X509_CRL_INFO_it, a1 + 44, a1 + 52, a1, a2);
}
