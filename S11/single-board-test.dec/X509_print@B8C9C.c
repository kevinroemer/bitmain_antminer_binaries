bool __fastcall X509_print(_DWORD *a1, int a2)
{
  return X509_print_ex(a1, a2, 0, 0);
}
