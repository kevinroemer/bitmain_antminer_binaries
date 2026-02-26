int __fastcall X509at_delete_attr(int *a1, int a2)
{
  if ( a1 && sk_num((int)a1) > a2 && a2 >= 0 )
  {
    return sk_delete(a1, a2);
  }
  else
  {
    return 0;
  }
}
