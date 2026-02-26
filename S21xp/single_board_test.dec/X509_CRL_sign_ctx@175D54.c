int __fastcall X509_CRL_sign_ctx(int a1, int a2)
{
  *(_DWORD *)(a1 + 40) = 1;
  return ASN1_item_sign_ctx(&X509_CRL_INFO_it, a1 + 4, a1 + 44, a1 + 52, a1, a2);
}
