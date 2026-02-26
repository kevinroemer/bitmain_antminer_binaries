int __fastcall X509_NAME_get_entry(int *a1, signed int a2)
{
  if ( a1 && sk_num(*a1) > a2 && a2 >= 0 )
  {
    return sk_value((_DWORD *)*a1, a2);
  }
  else
  {
    return 0;
  }
}
