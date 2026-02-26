int __fastcall X509_ALGOR_set_md(_DWORD *a1, int a2)
{
  int v3; // r5
  int v4; // r0
  int v5; // r0

  if ( (*(_DWORD *)(a2 + 12) & 8) != 0 )
  {
    v3 = -1;
  }
  else
  {
    v3 = 5;
  }

  v4 = EVP_MD_type(a2);
  v5 = OBJ_nid2obj(v4);
  return X509_ALGOR_set0(a1, v5, v3, 0);
}
