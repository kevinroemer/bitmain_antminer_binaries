int __fastcall ASN1_GENERALIZEDTIME_set_string(size_t *a1, char *s)
{
  int result; // r0
  int v5[4]; // [sp+0h] [bp-10h] BYREF

  v5[1] = 24;
  v5[0] = strlen(s);
  v5[2] = (int)s;
  v5[3] = 0;
  result = ASN1_GENERALIZEDTIME_check((int)v5);
  if ( result )
  {
    result = 1;
    if ( a1 )
    {
      return ASN1_STRING_copy(a1, v5) != 0;
    }
  }

  return result;
}
