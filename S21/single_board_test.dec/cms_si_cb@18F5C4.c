int __fastcall cms_si_cb(int a1, int *a2)
{
  int v3; // r4

  if ( a1 == 3 )
  {
    v3 = *a2;
    EVP_PKEY_free(*(_DWORD *)(*a2 + 32));
    X509_free(*(_DWORD *)(v3 + 28));
    EVP_MD_CTX_free(*(int **)(v3 + 36));
  }

  return 1;
}
