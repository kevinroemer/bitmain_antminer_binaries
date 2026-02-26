int __fastcall X509V3_add_value_bool_nf(char *a1, int a2, void ***a3)
{
  if ( a2 )
  {
    return X509V3_add_value(a1, "TRUE", a3);
  }
  else
  {
    return 1;
  }
}
