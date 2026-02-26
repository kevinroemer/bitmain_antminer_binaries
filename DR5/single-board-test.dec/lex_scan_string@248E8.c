char *__fastcall lex_scan_string(int a1, int a2)
{
  char *result; // r0
  int v3; // r3
  size_t n; // [sp+10h] [bp+8h] BYREF
  _BYTE src[4]; // [sp+14h] [bp+Ch] BYREF
  int v8; // [sp+18h] [bp+10h]
  int v9; // [sp+1Ch] [bp+14h]
  int j; // [sp+20h] [bp+18h]
  void *dest; // [sp+24h] [bp+1Ch]
  _BYTE *i; // [sp+28h] [bp+20h]
  int save; // [sp+2Ch] [bp+24h]

  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 52) = -1;
  save = lex_get_save(a1, a2);
  while ( 1 )
  {
    if ( save == 34 )
    {
      *(_DWORD *)(a1 + 56) = jsonp_malloc(*(_DWORD *)(a1 + 44) + 1);
      if ( !*(_DWORD *)(a1 + 56) )
      {
        return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
      }

      dest = *(void **)(a1 + 56);
      result = (char *)strbuffer_value(a1 + 40);
      for ( i = result + 1; ; ++i )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( *i == 34 )
            {
              *(_BYTE *)dest = 0;
              *(_DWORD *)(a1 + 52) = 256;
              return result;
            }

            if ( *i == 92 )
            {
              break;
            }

            *(_BYTE *)dest = *i;
            dest = (char *)dest + 1;
            ++i;
          }

          if ( *++i != 117 )
          {
            break;
          }

          v9 = decode_unicode_escape(i);
          i += 5;
          if ( v9 <= 55295 || v9 > 56319 )
          {
            if ( v9 > 56319 && v9 <= 57343 )
            {
LABEL_xB4A:
              error_set(a2, (_DWORD *)a1, "invalid Unicode '\\u%04X'", v9);
              return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
            }

            if ( !v9 )
            {
              error_set(a2, (_DWORD *)a1, "\\u0000 is not allowed");
              return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
            }
          }
          else
          {
            if ( *i != 92 || i[1] != 117 )
            {
              goto LABEL_xB4A;
            }

            v8 = decode_unicode_escape(++i);
            i += 5;
            if ( v8 <= 56319 || v8 > 57343 )
            {
              error_set(a2, (_DWORD *)a1, "invalid Unicode '\\u%04X\\u%04X'", v9, v8);
              return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
            }

            v9 = ((v9 - 55296) << 10) + v8 - 56320 + 65536;
          }

          if ( utf8_encode(v9, src, &n) )
          {
            _assert_fail("0", "3rdparty/jansson-2.6/src/load.c", 430u, "lex_scan_string");
          }

          result = (char *)memcpy(dest, src, n);
          dest = (char *)dest + n;
        }

        v3 = (unsigned __int8)*i;
        if ( v3 == 102 )
        {
          *(_BYTE *)dest = 12;
        }

        else if ( (unsigned __int8)*i > 102u )
        {
          switch ( v3 )
          {
            case 'r':
              *(_BYTE *)dest = 13;
              break;

            case 't':
              *(_BYTE *)dest = 9;
              break;

            case 'n':
              *(_BYTE *)dest = 10;
              break;

            default:
              goto LABEL_xC2C;
          }
        }
        else
        {
          if ( v3 == 92 )
          {
            goto LABEL_xBFA;
          }

          if ( (unsigned __int8)*i <= 92u )
          {
            if ( v3 != 34 && v3 != 47 )
            {
LABEL_xC2C:
              _assert_fail("0", "3rdparty/jansson-2.6/src/load.c", 444u, "lex_scan_string");
            }

LABEL_xBFA:
            *(_BYTE *)dest = *i;
            goto LABEL_xC4C;
          }

          if ( v3 != 98 )
          {
            goto LABEL_xC2C;
          }

          *(_BYTE *)dest = 8;
        }

LABEL_xC4C:
        dest = (char *)dest + 1;
      }
    }

    if ( save == -2 )
    {
      return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
    }

    if ( save == -1 )
    {
      break;
    }

    if ( (unsigned int)save < 32 )
    {
      lex_unget_unsave((_DWORD *)a1, save);
      if ( save == 10 )
      {
        error_set(a2, (_DWORD *)a1, "unexpected newline", 10);
      }
      else
      {
        error_set(a2, (_DWORD *)a1, "control character 0x%x", save);
      }

      return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
    }

    if ( save != 92 )
    {
      goto LABEL_xA34;
    }

    save = lex_get_save(a1, a2);
    if ( save == 117 )
    {
      save = lex_get_save(a1, a2);
      for ( j = 0; j <= 3; ++j )
      {
        if ( (save <= 47 || save > 57) && (save <= 64 || save > 70) && (save <= 96 || save > 102) )
        {
          goto LABEL_x9BC;
        }

        save = lex_get_save(a1, a2);
      }
    }
    else
    {
      if ( save != 34
        && save != 92
        && save != 47
        && save != 98
        && save != 102
        && save != 110
        && save != 114
        && save != 116 )
      {
LABEL_x9BC:
        error_set(a2, (_DWORD *)a1, "invalid escape");
        return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
      }

LABEL_xA34:
      save = lex_get_save(a1, a2);
    }
  }

  error_set(a2, (_DWORD *)a1, "premature end of input");
  return (char *)jsonp_free(*(_DWORD *)(a1 + 56));
}
