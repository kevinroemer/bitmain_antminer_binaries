int __fastcall CMS_SignerInfo_cert_cmp(int a1, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 4);
  if ( !*(_DWORD *)v2 )
  {
    return cms_ias_cert_cmp(*(int **)(v2 + 4), a2);
  }

  if ( *(_DWORD *)v2 == 1 )
  {
    return cms_keyid_cert_cmp(*(_DWORD *)(v2 + 4), a2);
  }

  return -1;
}
