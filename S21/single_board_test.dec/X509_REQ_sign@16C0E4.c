int __fastcall X509_REQ_sign(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 8) = 1;
  return ASN1_item_sign(&X509_REQ_INFO_it, a1 + 28, 0, *(_DWORD *)(a1 + 36), a1, a2, a3);
}
