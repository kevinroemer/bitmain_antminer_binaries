int __fastcall x509_name_ex_print(int a1, _DWORD *a2, int a3, int a4, int a5)
{
  if ( X509_NAME_print_ex(a1, *a2, a3, *(_DWORD *)(a5 + 4)) <= 0 )
  {
    return 0;
  }
  else
  {
    return 2;
  }
}
