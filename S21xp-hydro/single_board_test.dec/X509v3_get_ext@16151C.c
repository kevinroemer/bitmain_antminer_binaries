int __fastcall X509v3_get_ext(_DWORD *a1, signed int a2)
{
  if ( a1 && sk_num((int)a1) > a2 && a2 >= 0 )
  {
    return sk_value(a1, a2);
  }
  else
  {
    return 0;
  }
}
