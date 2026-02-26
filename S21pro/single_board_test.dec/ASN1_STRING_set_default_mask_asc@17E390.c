int __fastcall ASN1_STRING_set_default_mask_asc(const char *a1)
{
  unsigned int v3; // r0
  char *endptr; // [sp+4h] [bp-4h] BYREF

  if ( !strncmp(a1, "MASK:", 5u) )
  {
    if ( !a1[5] )
    {
      return 0;
    }

    v3 = strtoul(a1 + 5, &endptr, 0);
    if ( *endptr )
    {
      return 0;
    }
  }

  else if ( !strcmp(a1, "nombstr") )
  {
    v3 = -10241;
  }

  else if ( !strcmp(a1, "pkix") )
  {
    v3 = -5;
  }

  else if ( !strcmp(a1, "utf8only") )
  {
    v3 = 8192;
  }
  else
  {
    if ( strcmp(a1, "default") )
    {
      return 0;
    }

    v3 = -1;
  }

  ASN1_STRING_set_default_mask(v3);
  return 1;
}
