size_t __fastcall cms_SignerIdentifier_cert_cmp(int a1, int a2)
{
  if ( !*(_DWORD *)a1 )
  {
    return cms_ias_cert_cmp(*(int **)(a1 + 4), a2);
  }

  if ( *(_DWORD *)a1 == 1 )
  {
    return cms_keyid_cert_cmp(*(_DWORD *)(a1 + 4), a2);
  }

  return -1;
}
