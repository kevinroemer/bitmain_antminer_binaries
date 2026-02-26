int __fastcall i2d_re_X509_tbs(int *a1, int a2)
{
  int v2; // r0

  v2 = *a1;
  *(_DWORD *)(v2 + 48) = 1;
  return ASN1_item_i2d(v2, a2, &X509_CINF_it);
}
