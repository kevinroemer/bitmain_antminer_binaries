int __cdecl check_asicnum(int asic_num, unsigned __int8 nonce)
{
  int v2; // r3
  int v3; // r3
  int v4; // r3
  int v5; // r3

  switch ( asic_num )
  {
    case 1:
      return 1;

    case 2:
      if ( (nonce & 0x80) == 128 )
      {
        return 2;
      }
      else
      {
        return 1;
      }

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
      }

      return 1;

    case 8:
      v4 = nonce & 0xE0;
      if ( v4 == 128 )
      {
        return 5;
      }

      if ( (nonce & 0xE0u) > 128 )
      {
        switch ( v4 )
        {
          case 192:
            return 7;

          case 224:
            return 8;

          case 160:
            return 6;
        }
      }
      else
      {
        switch ( v4 )
        {
          case '@':
            return 3;

          case '`':
            return 4;

          case ' ':
            return 2;
        }
      }

      return 1;

    case 16:
      v5 = nonce & 0xF0;
      if ( v5 == 128 )
      {
        return 9;
      }

      if ( (nonce & 0xF0u) > 128 )
      {
        if ( v5 == 192 )
        {
          return 13;
        }

        if ( (nonce & 0xF0u) > 192 )
        {
          switch ( v5 )
          {
            case 224:
              return 15;

            case 240:
              return 16;

            case 208:
              return 14;
          }
        }
        else
        {
          switch ( v5 )
          {
            case 160:
              return 11;

            case 176:
              return 12;

            case 144:
              return 10;
          }
        }
      }
      else
      {
        if ( v5 == 64 )
        {
          return 5;
        }

        if ( (nonce & 0xF0u) > 64 )
        {
          switch ( v5 )
          {
            case '`':
              return 7;

            case 'p':
              return 8;

            case 'P':
              return 6;
          }
        }
        else
        {
          switch ( v5 )
          {
            case 32:
              return 3;

            case 48:
              return 4;

            case 16:
              return 2;
          }
        }
      }

      return 1;

    case 32:
      switch ( nonce & 0xF8 )
      {
        case 8:
          v2 = 2;
          break;

        case 16:
          v2 = 3;
          break;

        case 24:
          v2 = 4;
          break;

        case 32:
          v2 = 5;
          break;

        case 40:
          v2 = 6;
          break;

        case 48:
          v2 = 7;
          break;

        case 56:
          v2 = 8;
          break;

        case 64:
          v2 = 9;
          break;

        case 72:
          v2 = 10;
          break;

        case 80:
          v2 = 11;
          break;

        case 88:
          v2 = 12;
          break;

        case 96:
          v2 = 13;
          break;

        case 104:
          v2 = 14;
          break;

        case 112:
          v2 = 15;
          break;

        case 120:
          v2 = 16;
          break;

        case 128:
          v2 = 17;
          break;

        case 136:
          v2 = 18;
          break;

        case 144:
          v2 = 19;
          break;

        case 152:
          v2 = 20;
          break;

        case 160:
          v2 = 21;
          break;

        case 168:
          v2 = 22;
          break;

        case 176:
          v2 = 23;
          break;

        case 184:
          v2 = 24;
          break;

        case 192:
          v2 = 25;
          break;

        case 200:
          v2 = 26;
          break;

        case 208:
          v2 = 27;
          break;

        case 216:
          v2 = 28;
          break;

        case 224:
          v2 = 29;
          break;

        case 232:
          v2 = 30;
          break;

        case 240:
          v2 = 31;
          break;

        case 248:
          v2 = 32;
          break;

        default:
          v2 = 1;
          break;
      }

      return v2;

    case 64:
      switch ( nonce & 0xFC )
      {
        case 4:
          v2 = 2;
          break;

        case 8:
          v2 = 3;
          break;

        case 12:
          v2 = 4;
          break;

        case 16:
          v2 = 5;
          break;

        case 20:
          v2 = 6;
          break;

        case 24:
          v2 = 7;
          break;

        case 28:
          v2 = 8;
          break;

        case 32:
          v2 = 9;
          break;

        case 36:
          v2 = 10;
          break;

        case 40:
          v2 = 11;
          break;

        case 44:
          v2 = 12;
          break;

        case 48:
          v2 = 13;
          break;

        case 52:
          v2 = 14;
          break;

        case 56:
          v2 = 15;
          break;

        case 60:
          v2 = 16;
          break;

        case 64:
          v2 = 17;
          break;

        case 68:
          v2 = 18;
          break;

        case 72:
          v2 = 19;
          break;

        case 76:
          v2 = 20;
          break;

        case 80:
          v2 = 21;
          break;

        case 84:
          v2 = 22;
          break;

        case 88:
          v2 = 23;
          break;

        case 92:
          v2 = 24;
          break;

        case 96:
          v2 = 25;
          break;

        case 100:
          v2 = 26;
          break;

        case 104:
          v2 = 27;
          break;

        case 108:
          v2 = 28;
          break;

        case 112:
          v2 = 29;
          break;

        case 116:
          v2 = 30;
          break;

        case 120:
          v2 = 31;
          break;

        case 124:
          v2 = 32;
          break;

        case 128:
          v2 = 33;
          break;

        case 132:
          v2 = 34;
          break;

        case 136:
          v2 = 35;
          break;

        case 140:
          v2 = 36;
          break;

        case 144:
          v2 = 37;
          break;

        case 148:
          v2 = 38;
          break;

        case 152:
          v2 = 39;
          break;

        case 156:
          v2 = 40;
          break;

        case 160:
          v2 = 41;
          break;

        case 164:
          v2 = 42;
          break;

        case 168:
          v2 = 43;
          break;

        case 172:
          v2 = 44;
          break;

        case 176:
          v2 = 45;
          break;

        case 180:
          v2 = 46;
          break;

        case 184:
          v2 = 47;
          break;

        case 188:
          v2 = 48;
          break;

        case 192:
          v2 = 49;
          break;

        case 196:
          v2 = 50;
          break;

        case 200:
          v2 = 51;
          break;

        case 204:
          v2 = 52;
          break;

        case 208:
          v2 = 53;
          break;

        case 212:
          v2 = 54;
          break;

        case 216:
          v2 = 55;
          break;

        case 220:
          v2 = 56;
          break;

        case 224:
          v2 = 57;
          break;

        case 228:
          v2 = 58;
          break;

        case 232:
          v2 = 59;
          break;

        case 236:
          v2 = 60;
          break;

        case 240:
          v2 = 61;
          break;

        case 244:
          v2 = 62;
          break;

        case 248:
          v2 = 63;
          break;

        case 252:
          v2 = 64;
          break;

        default:
          v2 = 1;
          break;
      }

      return v2;

    default:
      return 0;
  }
}
