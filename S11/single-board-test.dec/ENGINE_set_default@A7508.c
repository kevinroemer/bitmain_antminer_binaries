bool __fastcall ENGINE_set_default(int a1, int a2)
{
  int v2; // r2
  int v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2

  v2 = a2 << 25;
  if ( (a2 & 0x40) != 0 )
  {
    if ( !ENGINE_set_default_ciphers(a1) )
    {
      return 0;
    }

    v5 = a2 << 24;
    if ( (a2 & 0x80) == 0 )
    {
LABEL_x516:
      if ( (a2 & 1) == 0 )
      {
        goto LABEL_x51A;
      }

      goto LABEL_x562;
    }
  }
  else
  {
    v5 = a2 << 24;
    if ( (a2 & 0x80) == 0 )
    {
      goto LABEL_x516;
    }
  }

  if ( !ENGINE_set_default_digests(a1, a2, v2, v5) )
  {
    return 0;
  }

  if ( (a2 & 1) != 0 )
  {
LABEL_x562:
    if ( !ENGINE_set_default_RSA(a1, a2, v2, v5) )
    {
      return 0;
    }
  }

LABEL_x51A:
  v6 = a2 << 30;
  if ( (a2 & 2) != 0 && !ENGINE_set_default_DSA(a1, v6, v2, v5) )
  {
    return 0;
  }

  v7 = a2 << 29;
  if ( (a2 & 4) != 0 )
  {
    if ( ENGINE_set_default_DH(a1, v6, v7, v5) )
    {
      v8 = a2 << 27;
      if ( (a2 & 0x10) == 0 )
      {
        goto LABEL_x526;
      }

      goto LABEL_x57C;
    }

    return 0;
  }

  v8 = a2 << 27;
  if ( (a2 & 0x10) == 0 )
  {
    goto LABEL_x526;
  }

LABEL_x57C:
  if ( !ENGINE_set_default_ECDH(a1, v6, v7, v8) )
  {
    return 0;
  }

LABEL_x526:
  if ( (a2 & 0x20) != 0 && !ENGINE_set_default_ECDSA(a1, v6, v7, v8) )
  {
    return 0;
  }

  v9 = a2 << 28;
  if ( (a2 & 8) != 0 && !ENGINE_set_default_RAND(a1, v9, v7, v8) )
  {
    return 0;
  }

  v10 = a2 << 22;
  if ( (a2 & 0x200) != 0 && !ENGINE_set_default_pkey_meths(a1, v9, v10, v8) )
  {
    return 0;
  }

  return (a2 & 0x400) == 0 || ENGINE_set_default_pkey_asn1_meths(a1, v9, v10, a2 << 21) != 0;
}
