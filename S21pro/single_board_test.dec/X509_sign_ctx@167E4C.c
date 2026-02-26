int __fastcall X509_sign_ctx(int a1, int a2)
{
  *(_DWORD *)(a1 + 68) = 1;
  return ASN1_item_sign_ctx(&X509_CINF_it, a1 + 20, a1 + 72, a1 + 80, a1, a2);
}
