int __fastcall ASN1_UTCTIME_set_string(signed int *a1, char *s)
{
  int result; // r0
  int v5[4]; // [sp+0h] [bp-10h] BYREF

  v5[1] = 23;
  v5[0] = strlen(s);
  v5[2] = (int)s;
  if ( !asn1_utctime_to_tm_part_0(nullptr, v5) )
  {
    return 0;
  }

  result = 1;
  if ( !a1 )
  {
    return result;
  }

  if ( !ASN1_STRING_set(a1, s, v5[0]) )
  {
    return 0;
  }

  result = 1;
  a1[1] = 23;
  return result;
}
