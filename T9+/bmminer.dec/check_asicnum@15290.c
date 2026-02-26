int __fastcall check_asicnum(int asic_num, unsigned __int8 nonce)
{
  int v3; // r1
  unsigned int v4; // r1
  unsigned int v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r1

  switch ( asic_num )
  {
    case 1:
      return 1;

    case 2:
      if ( (nonce & 0x80) == 0 )
      {
        return 1;
      }

      return 2;

    case 4:
      v3 = nonce & 0xC0;
      switch ( v3 )
      {
        case 128:
          return 3;

        case 192:
          return 4;

        case 64:
          return 2;

        default:
          return 1;
      }

    case 8:
      v4 = nonce & 0xE0;
      if ( v4 == 128 )
      {
        return 5;
      }

      if ( v4 > 128 )
      {
        if ( v4 == 192 )
        {
          return 7;
        }

        if ( v4 == 224 )
        {
          return 8;
        }

        if ( v4 != 160 )
        {
          return 1;
        }

        return 6;
      }

      if ( v4 == 64 )
      {
        return 3;
      }

      if ( v4 == 96 )
      {
        return 4;
      }

      if ( v4 != 32 )
      {
        return 1;
      }

      return 2;

    case 16:
      v5 = nonce & 0xF0;
      if ( v5 == 128 )
      {
        return 9;
      }

      if ( v5 <= 128 )
      {
        if ( v5 == 64 )
        {
          return 5;
        }

        else if ( v5 > 64 )
        {
          switch ( v5 )
          {
            case '`':
              return 7;

            case 'p':
              return 8;

            case 'P':
              return 6;

            default:
              return 1;
          }
        }
        else
        {
          switch ( v5 )
          {
            case 32u:
              return 3;

            case 48u:
              return 4;

            case 16u:
              return 2;

            default:
              return 1;
          }
        }
      }

      else if ( v5 == 192 )
      {
        return 13;
      }

      else if ( v5 > 192 )
      {
        switch ( v5 )
        {
          case 224u:
            return 15;

          case 240u:
            return 16;

          case 208u:
            return 14;

          default:
            return 1;
        }
      }
      else
      {
        switch ( v5 )
        {
          case 160u:
            return 11;

          case 176u:
            return 12;

          case 144u:
            return 10;

          default:
            return 1;
        }
      }

    case 32:
      v6 = (unsigned __int8)((nonce & 0xF8) - 8);
      if ( v6 > 240 )
      {
        return 1;
      }

      return *((char *)&hex2bin_tbl[498] + v6);

    case 64:
      v7 = (unsigned __int8)((nonce & 0xFC) - 4);
      if ( v7 > 248 )
      {
        return 1;
      }

      return *((char *)&hex2bin_tbl[559] + v7);

    default:
      return 0;
  }
}
