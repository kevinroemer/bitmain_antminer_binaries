int __fastcall X509_REQ_sign_ctx(int a1, int a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  return ASN1_item_sign_ctx(&X509_REQ_INFO_it, a1 + 28, 0, *(_DWORD *)(a1 + 36), a1, a2);
}
