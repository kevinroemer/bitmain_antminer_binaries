int __fastcall X509_REQ_sign_ctx(_DWORD *a1, int a2)
{
  return ASN1_item_sign_ctx(&X509_REQ_INFO_it, a1[1], 0, a1[2], *a1, a2);
}
