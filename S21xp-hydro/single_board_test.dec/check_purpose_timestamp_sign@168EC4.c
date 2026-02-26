int __fastcall check_purpose_timestamp_sign(int a1, _DWORD *a2, int a3)
{
  int v4; // r3
  int result; // r0
  unsigned int v6; // r1
  signed int ext_by_NID; // r0
  int ext; // r0

  if ( a3 )
  {
    v6 = a2[10];
    if ( (v6 & 2) == 0 || (result = a2[11] & 4) != 0 )
    {
      if ( (v6 & 1) != 0 )
      {
        return (v6 >> 4) & 1;
      }

      else if ( (v6 & 0x2040) == 8256 )
      {
        return 3;
      }

      else if ( (v6 & 2) != 0 )
      {
        return 4;
      }

      else if ( (v6 & 8) != 0 )
      {
        if ( (a2[13] & 7) != 0 )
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
        return v6 & 2;
      }
    }
  }
  else
  {
    v4 = a2[10];
    if ( (v4 & 2) == 0 )
    {
      goto LABEL_xED0;
    }

    if ( (a2[11] & 0xFFFFFF3F) != 0 )
    {
      return 0;
    }

    result = a2[11] & 0xC0;
    if ( result )
    {
LABEL_xED0:
      result = a2[10] & 4;
      if ( (v4 & 4) != 0 )
      {
        if ( a2[12] == 64 )
        {
          ext_by_NID = X509_get_ext_by_NID((int)a2, 126u, -1);
          if ( ext_by_NID < 0 )
          {
            return 1;
          }
          else
          {
            ext = X509_get_ext((int)a2, ext_by_NID);
            return X509_EXTENSION_get_critical(ext);
          }
        }
        else
        {
          return 0;
        }
      }
    }
  }

  return result;
}
