int __fastcall X509_REVOKED_delete_ext(int a1, int a2)
{
  return X509v3_delete_ext(*(int **)(a1 + 8), a2);
}
