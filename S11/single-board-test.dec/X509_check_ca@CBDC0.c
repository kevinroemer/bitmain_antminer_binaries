int __fastcall X509_check_ca(_DWORD *a1)
{
  unsigned int v1; // r3
  int result; // r0

  v1 = a1[10];
  if ( (v1 & 0x100) == 0 )
  {
    CRYPTO_lock(9, 3, (int)"v3_purp.c", 580);
    if ( (a1[10] & 0x100) == 0 )
    {
      x509v3_cache_extensions_part_7((int)a1);
    }

    CRYPTO_lock(10, 3, (int)"v3_purp.c", 582);
    v1 = a1[10];
  }

  if ( (v1 & 2) == 0 || (result = a1[11] & 4) != 0 )
  {
    if ( (v1 & 1) != 0 )
    {
      return (v1 >> 4) & 1;
    }

    else if ( (v1 & 0x2040) == 8256 )
    {
      return 3;
    }

    else if ( (v1 & 2) != 0 )
    {
      return 4;
    }

    else if ( (v1 & 8) != 0 )
    {
      if ( (a1[13] & 7) != 0 )
      {
        return 5;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return v1 & 2;
    }
  }

  return result;
}
