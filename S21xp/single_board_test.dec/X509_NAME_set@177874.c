int __fastcall X509_NAME_set(int *a1, int a2)
{
  int v2; // r4
  int result; // r0
  int v5; // r4

  v2 = *a1;
  if ( *a1 == a2 )
  {
    result = *a1;
    if ( v2 )
    {
      return 1;
    }
  }
  else
  {
    result = X509_NAME_dup(a2);
    v5 = result;
    if ( result )
    {
      X509_NAME_free(*a1);
      *a1 = v5;
      return 1;
    }
  }

  return result;
}
