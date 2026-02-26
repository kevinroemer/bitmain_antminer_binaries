int __fastcall ASN1_STRING_copy(signed int *a1, int *a2)
{
  int v4; // r3
  int v5; // r2
  const char *v6; // r1

  if ( !a2 )
  {
    return 0;
  }

  v4 = a2[1];
  v5 = *a2;
  v6 = (const char *)a2[2];
  a1[1] = v4;
  if ( !ASN1_STRING_set(a1, v6, v5) )
  {
    return 0;
  }

  a1[3] = a2[3];
  return 1;
}
