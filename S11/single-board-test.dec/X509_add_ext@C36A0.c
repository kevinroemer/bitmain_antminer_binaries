bool __fastcall X509_add_ext(int a1, int a2, int a3)
{
  return X509v3_add_ext((int **)(*(_DWORD *)a1 + 36), a2, a3) != nullptr;
}
