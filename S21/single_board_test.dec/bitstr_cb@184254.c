int __fastcall bitstr_cb(const char *a1, int a2, size_t *a3)
{
  signed int v6; // r0
  char *endptr; // [sp+Ch] [bp-4h] BYREF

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
    ERR_put_error(13, 180, 187, (int)"crypto/asn1/asn1_gen.c", 755);
    return 0;
  }

  if ( ASN1_BIT_STRING_set_bit(a3, v6, 1) )
  {
    return 1;
  }

  ERR_put_error(13, 180, 65, (int)"crypto/asn1/asn1_gen.c", 759);
  return 0;
}
