int __fastcall cms_si_cb(int a1, int *a2)
{
  int v3; // r4
  _DWORD *v4; // r0
  int v5; // r0

  if ( a1 != 3 )
  {
    return 1;
  }

  v3 = *a2;
  v4 = *(_DWORD **)(*a2 + 32);
  if ( v4 )
  {
    EVP_PKEY_free(v4);
  }

  v5 = *(_DWORD *)(v3 + 28);
  if ( v5 )
  {
    X509_free(v5);
  }

  if ( !*(_DWORD *)(v3 + 60) )
  {
    return 1;
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)(v3 + 36));
  return 1;
}
