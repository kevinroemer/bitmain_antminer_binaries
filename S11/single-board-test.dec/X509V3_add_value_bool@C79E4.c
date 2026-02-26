int __fastcall X509V3_add_value_bool(const char *a1, int a2, int **a3)
{
  char *v3; // r1

  if ( a2 )
  {
    v3 = "TRUE";
  }
  else
  {
    v3 = "FALSE";
  }

  return X509V3_add_value(a1, v3, a3);
}
