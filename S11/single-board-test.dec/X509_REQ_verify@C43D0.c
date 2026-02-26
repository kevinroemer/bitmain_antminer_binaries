int __fastcall X509_REQ_verify(_DWORD *a1, int a2)
{
  return ASN1_item_verify(&X509_REQ_INFO_it, a1[1], a1[2], *a1, a2);
}
