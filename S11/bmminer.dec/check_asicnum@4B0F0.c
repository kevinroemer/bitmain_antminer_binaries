int __fastcall check_asicnum(int a1, char a2)
{
  unsigned int v2; // r1
  unsigned int v4; // r1
  int v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r1

  switch ( a1 )
  {
    case 1:
      return 1;

    case 2:
      if ( (a2 & 0x80) == 128 )
      {
        return 2;
      }
      else
      {
        return 1;
      }

    case 4:
      v5 = a2 & 0xC0;
      switch ( v5 )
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
      v6 = a2 & 0xE0;
      if ( v6 == 128 )
      {
        return 5;
      }

      if ( v6 <= 128 )
      {
        if ( v6 == 64 )
        {
          return 3;
        }

        if ( v6 == 96 )
        {
          return 4;
        }

        if ( v6 != 32 )
        {
          return 1;
        }

        return 2;
      }

      if ( v6 == 192 )
      {
        return 7;
      }

      if ( v6 == 224 )
      {
        return 8;
      }

      if ( v6 != 160 )
      {
        return 1;
      }

      return 6;

    case 16:
      v2 = a2 & 0xF0;
      if ( v2 == 128 )
      {
        return 9;
      }

      if ( v2 > 128 )
      {
        if ( v2 == 192 )
        {
          return 13;
        }

        else if ( v2 <= 192 )
        {
          switch ( v2 )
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
        else
        {
          switch ( v2 )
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
      }

      else if ( v2 == 64 )
      {
        return 5;
      }

      else if ( v2 > 64 )
      {
        switch ( v2 )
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
        switch ( v2 )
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

    case 32:
      v7 = (unsigned __int8)((a2 & 0xF8) - 8);
      if ( v7 > 240 )
      {
        return 1;
      }

      return *((char *)&hex2bin_tbl[498] + v7);

    case 64:
      v4 = (unsigned __int8)((a2 & 0xFC) - 4);
      if ( v4 > 248 )
      {
        return 1;
      }

      return *((char *)&hex2bin_tbl[559] + v4);

    default:
      return 0;
  }
}
