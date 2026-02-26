int __fastcall ASN1_TIME_set_string(signed int *a1, char *s)
{
  int result; // r0
  size_t v5; // [sp+0h] [bp-14h] BYREF
  int v6; // [sp+4h] [bp-10h]
  char *v7; // [sp+8h] [bp-Ch]
  int v8; // [sp+Ch] [bp-8h]

  v5 = strlen(s);
  v7 = s;
  v8 = 0;
  v6 = 23;
  if ( ASN1_UTCTIME_check((int *)&v5) || (v6 = 24, (result = (int)ASN1_GENERALIZEDTIME_check((int *)&v5)) != 0) )
  {
    result = 1;
    if ( a1 )
    {
      return ASN1_STRING_copy(a1, (int *)&v5) != 0;
    }
  }

  return result;
}
