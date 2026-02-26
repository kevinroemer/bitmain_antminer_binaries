int __fastcall ssl_md(unsigned __int8 a1)
{
  if ( a1 > 11u )
  {
    return 0;
  }
  else
  {
    return ssl_comp_methods[a1 + 25];
  }
}
