int __fastcall X509_CRL_set_version(int ***a1, int a2)
{
  int **v3; // r5
  int *v4; // r0
  int *v6; // r0
  int v7; // [sp+4h] [bp-8h]

  if ( a1 )
  {
    v3 = *a1;
    v4 = **a1;
    if ( v4 )
    {
      return ASN1_INTEGER_set(v4, a2);
    }

    v7 = a2;
    v6 = ASN1_STRING_type_new(2);
    a2 = v7;
    *v3 = v6;
    if ( v6 )
    {
      v4 = **a1;
      return ASN1_INTEGER_set(v4, a2);
    }
  }

  return 0;
}
