int __fastcall ecd_item_sign25519(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v6; // r0
  int v7; // r0

  v6 = OBJ_nid2obj(1087);
  X509_ALGOR_set0(a4, v6, -1, 0);
  if ( a5 )
  {
    v7 = OBJ_nid2obj(1087);
    X509_ALGOR_set0(a5, v7, -1, 0);
  }

  return 3;
}
