int __fastcall X509_verify(_DWORD *a1, int a2)
{
  if ( X509_ALGOR_cmp(a1[1], *(int **)(*a1 + 8)) )
  {
    return 0;
  }
  else
  {
    return ASN1_item_verify(&X509_CINF_it, a1[1], a1[2], *a1, a2);
  }
}
