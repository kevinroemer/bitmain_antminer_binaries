int __fastcall ASN1_STRING_dup(int *a1)
{
  size_t *v2; // r0
  int v3; // r5
  int v4; // r4
  int result; // r0

  if ( !a1 )
  {
    return 0;
  }

  v2 = (size_t *)ASN1_STRING_new();
  v3 = (int)v2;
  if ( !v2 )
  {
    return 0;
  }

  v4 = ASN1_STRING_copy(v2, a1);
  result = v3;
  if ( !v4 )
  {
    ASN1_STRING_free(v3);
    return 0;
  }

  return result;
}
