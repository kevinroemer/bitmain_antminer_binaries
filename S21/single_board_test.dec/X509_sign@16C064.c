int __fastcall X509_sign(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 68) = 1;
  return ASN1_item_sign(&X509_CINF_it, a1 + 20, a1 + 72, a1 + 80, a1, a2, a3);
}
