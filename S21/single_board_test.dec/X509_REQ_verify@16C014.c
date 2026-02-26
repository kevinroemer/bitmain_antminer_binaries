int __fastcall X509_REQ_verify(int a1, int a2)
{
  return ASN1_item_verify(&X509_REQ_INFO_it, a1 + 28, *(_DWORD *)(a1 + 36), a1, a2);
}
