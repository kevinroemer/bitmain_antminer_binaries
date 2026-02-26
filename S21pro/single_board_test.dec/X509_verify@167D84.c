int __fastcall X509_verify(int a1, int a2, int a3)
{
  int v3; // r6

  v3 = a1 + 72;
  if ( X509_ALGOR_cmp((_DWORD *)(a1 + 72), (_DWORD *)(a1 + 20), a3) )
  {
    return 0;
  }
  else
  {
    return ASN1_item_verify(&X509_CINF_it, v3, a1 + 80, a1, a2);
  }
}
