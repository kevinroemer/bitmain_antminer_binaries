bool __fastcall X509_REVOKED_add_ext(int a1, int a2, int a3)
{
  return X509v3_add_ext((int **)(a1 + 8), a2, a3) != nullptr;
}
