int __fastcall CMS_RecipientEncryptedKey_cert_cmp(int **a1)
{
  int *v1; // r3
  int v2; // r2

  v1 = *a1;
  v2 = **a1;
  if ( !v2 )
  {
    return cms_ias_cert_cmp(v1[1]);
  }

  if ( v2 == 1 )
  {
    return cms_keyid_cert_cmp(*(_DWORD *)v1[1]);
  }

  return -1;
}
