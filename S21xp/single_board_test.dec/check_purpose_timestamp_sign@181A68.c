int __fastcall check_purpose_timestamp_sign(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r0
  int v5; // r3
  int ext; // r0

  v3 = a2[32];
  if ( !a3 )
  {
    if ( (v3 & 2) == 0 || (v5 = a2[33], (v5 & 0xFFFFFF3F) == 0) && (a3 = a2[33] & 0xC0, (v5 & 0xC0) != 0) )
    {
      a3 = a2[32] & 4;
      if ( (v3 & 4) != 0 )
      {
        if ( a2[34] != 64 )
        {
          return 0;
        }

        if ( X509_get_ext_by_NID((int)a2) < 0 )
        {
          return 1;
        }

        ext = X509_get_ext((int)a2);
        return X509_EXTENSION_get_critical(ext);
      }
    }

    return a3;
  }

  if ( (v3 & 2) != 0 )
  {
    a3 = a2[33] & 4;
    if ( !a3 )
    {
      return a3;
    }
  }

  if ( (v3 & 1) != 0 )
  {
    return (v3 >> 4) & 1;
  }

  if ( (a2[32] & 0x2040) == 8256 )
  {
    return 3;
  }

  if ( (v3 & 2) != 0 )
  {
    return 4;
  }

  if ( (v3 & 8) == 0 )
  {
    return a2[32] & 2;
  }

  if ( (a2[35] & 7) != 0 )
  {
    return 5;
  }

  return 0;
}
