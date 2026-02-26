int __fastcall bitstr_cb(const char *a1, int a2, signed int *a3)
{
  signed int v6; // r0
  int result; // r0
  signed int *v8; // r4
  char *endptr; // [sp+Ch] [bp-8h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  v6 = strtoul(a1, &endptr, 10);
  if ( endptr )
  {
    if ( *endptr && endptr != &a1[a2] )
    {
      return 0;
    }
  }

  if ( v6 < 0 )
  {
    ERR_put_error(13, 180, 187, (int)"asn1_gen.c", 823);
    return 0;
  }

  v8 = ASN1_BIT_STRING_set_bit(a3, v6, 1);
  result = 1;
  if ( !v8 )
  {
    ERR_put_error(13, 180, 65, (int)"asn1_gen.c", 827);
    return 0;
  }

  return result;
}
