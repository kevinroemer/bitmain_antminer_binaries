int __fastcall ASN1_STRING_set_default_mask_asc(const char *a1)
{
  unsigned int v3; // r3
  int v4; // r0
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

    goto LABEL_x34C;
  }

  if ( !strcmp(a1, "nombstr") )
  {
    v3 = -10241;
    goto LABEL_x34C;
  }

  if ( !strcmp(a1, "pkix") )
  {
    v3 = -5;
    goto LABEL_x34C;
  }

  if ( !strcmp(a1, "utf8only") )
  {
    v3 = 8192;
    goto LABEL_x34C;
  }

  v4 = strcmp(a1, "default");
  v3 = -1;
  if ( !v4 )
  {
LABEL_x34C:
    global_mask = v3;
    return 1;
  }

  return 0;
}
