int __fastcall X509_REQ_sign(_DWORD *a1, int a2, int a3)
{
  return ASN1_item_sign(&X509_REQ_INFO_it, a1[1], 0, a1[2], *a1, a2, a3);
}
