int __fastcall ASN1_STRING_set_default_mask_asc(const char *a1)
{
  unsigned int v3; // r3
  int v4; // r0
  char *v5; // [sp+4h] [bp-4h] BYREF

  if ( !sub_4B5A4(a1, "MASK:", 5u) )
  {
    if ( !a1[5] )
    {
      return 0;
    }

    v3 = sub_4B2BC(a1 + 5, &v5, 0);
    if ( *v5 )
    {
      return 0;
    }

    goto LABEL_x74;
  }

  if ( !sub_4B648(a1, "nombstr") )
  {
    v3 = -10241;
    goto LABEL_x74;
  }

  if ( !sub_4B648(a1, "pkix") )
  {
    v3 = -5;
    goto LABEL_x74;
  }

  if ( !sub_4B648(a1, "utf8only") )
  {
    v3 = 8192;
    goto LABEL_x74;
  }

  v4 = sub_4B648(a1, "default");
  v3 = -1;
  if ( !v4 )
  {
LABEL_x74:
    global_mask = v3;
    return 1;
  }

  return 0;
}
