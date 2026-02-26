bool __fastcall ENGINE_set_default(int a1, int a2, int a3)
{
  int v3; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r3

  v3 = a2 << 25;
  if ( (a2 & 0x40) != 0 )
  {
    if ( !ENGINE_set_default_ciphers(a1, a2, a3, v3) )
    {
      return 0;
    }

    if ( (a2 & 0x80) == 0 )
    {
LABEL_xE7D6:
      v6 = a2 << 31;
      if ( (a2 & 1) == 0 )
      {
        goto LABEL_xE7DA;
      }

      goto LABEL_xE81E;
    }
  }

  else if ( (a2 & 0x80) == 0 )
  {
    goto LABEL_xE7D6;
  }

  if ( !ENGINE_set_default_digests(a1, a2, a3, v3) )
  {
    return 0;
  }

  v6 = a2 << 31;
  if ( (a2 & 1) != 0 )
  {
LABEL_xE81E:
    if ( !ENGINE_set_default_RSA(a1, v6, a3, v3) )
    {
      return 0;
    }
  }

LABEL_xE7DA:
  v7 = a2 << 30;
  if ( (a2 & 2) != 0 && !ENGINE_set_default_DSA(a1) )
  {
    return 0;
  }

  v8 = a2 << 29;
  if ( (a2 & 4) != 0 )
  {
    if ( ENGINE_set_default_DH(a1) )
    {
      if ( (a2 & 0x800) == 0 )
      {
        goto LABEL_xE7E6;
      }

      goto LABEL_xE838;
    }

    return 0;
  }

  if ( (a2 & 0x800) == 0 )
  {
    goto LABEL_xE7E6;
  }

LABEL_xE838:
  if ( !ENGINE_set_default_EC(a1) )
  {
    return 0;
  }

LABEL_xE7E6:
  if ( (a2 & 8) != 0 && !ENGINE_set_default_RAND(a1, a2 << 28, v7, v8)
    || (a2 & 0x200) != 0 && !ENGINE_set_default_pkey_meths(a1) )
  {
    return 0;
  }

  return (a2 & 0x400) == 0 || ENGINE_set_default_pkey_asn1_meths(a1) != 0;
}
