int __fastcall X509_CRL_sign_ctx(_DWORD *a1, int a2)
{
  int v2; // r4
  int v3; // r2
  int v4; // r5
  int v5; // r3

  v2 = *a1;
  v3 = a1[1];
  v4 = *(_DWORD *)(*a1 + 4);
  v5 = a1[2];
  *(_DWORD *)(v2 + 36) = 1;
  return ASN1_item_sign_ctx(&X509_CRL_INFO_it, v4, v3, v5, v2, a2);
}
