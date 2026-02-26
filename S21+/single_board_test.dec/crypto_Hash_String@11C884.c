// crypto.Hash.String
string __gostk crypto_Hash_String(unsigned int h)
{
  int v1; // r10
  int v2; // r1
  int64 i_4; // [sp+8h] [bp-18h]
  string v4; // [sp+10h] [bp-10h]
  string result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( h > 9 )
  {
    if ( h > 14 )
    {
      if ( h > 16 )
      {
        switch ( h )
        {
          case 17u:
            result.str = (uint8 *)"BLAKE2b-256";
            result.len = 11;
            break;

          case 18u:
            result.str = (uint8 *)"BLAKE2b-384";
            result.len = 11;
            break;

          case 19u:
            result.str = (uint8 *)"BLAKE2b-512";
            result.len = 11;
            break;

          default:
LABEL_xA78:
            v4 = strconv_FormatInt((int)h, 10);
            LODWORD(i_4) = "unknown hash value ";
            HIDWORD(i_4) = 19;
            return runtime_concatstring2(nullptr, (string)i_4, v4);
        }
      }
      else
      {
        if ( h == 15 )
        {
          result.str = (uint8 *)"SHA-512/256";
        }
        else
        {
          result.str = (uint8 *)"BLAKE2s-256";
        }

        result.len = 11;
      }
    }

    else if ( h > 11 )
    {
      if ( h == 12 )
      {
        result.str = (uint8 *)"SHA3-384";
        result.len = 8;
      }

      else if ( h == 13 )
      {
        result.str = (uint8 *)"SHA3-512";
        result.len = 8;
      }
      else
      {
        result.str = (uint8 *)"SHA-512/224";
        result.len = 11;
      }
    }
    else
    {
      if ( h == 10 )
      {
        result.str = (uint8 *)"SHA3-224";
      }
      else
      {
        result.str = (uint8 *)"SHA3-256";
      }

      result.len = 8;
    }
  }

  else if ( h > 4 )
  {
    if ( h > 6 )
    {
      if ( h == 7 )
      {
        result.str = (uint8 *)"SHA-512";
        result.len = 7;
      }

      else if ( h == 8 )
      {
        result.str = (uint8 *)"MD5+SHA1";
        result.len = 8;
      }
      else
      {
        result.str = (uint8 *)"RIPEMD-160";
        result.len = 10;
      }
    }
    else
    {
      if ( h == 5 )
      {
        result.str = (uint8 *)"SHA-256";
      }
      else
      {
        result.str = (uint8 *)"SHA-384";
      }

      result.len = 7;
    }
  }
  else
  {
    if ( h <= 2 )
    {
      if ( h == 1 )
      {
        result.str = (uint8 *)"MD4";
        result.len = 3;
        return result;
      }

      if ( h == 2 )
      {
        result.str = (uint8 *)"MD5";
        result.len = 3;
        return result;
      }

      goto LABEL_xA78;
    }

    if ( h == 3 )
    {
      result.str = (uint8 *)"SHA-1";
      result.len = 5;
    }
    else
    {
      result.str = (uint8 *)"SHA-224";
      result.len = 7;
    }
  }

  return result;
}
