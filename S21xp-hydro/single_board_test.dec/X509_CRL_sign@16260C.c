int __fastcall X509_CRL_sign(_DWORD *a1, int a2, int a3)
{
  int v3; // r4
  int v4; // r5
  int v5; // r6
  int v6; // r3

  v3 = *a1;
  v4 = a1[1];
  v5 = *(_DWORD *)(*a1 + 4);
  v6 = a1[2];
  *(_DWORD *)(v3 + 36) = 1;
  return ASN1_item_sign(&X509_CRL_INFO_it, v5, v4, v6, v3, a2, a3);
}
