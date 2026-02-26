_BYTE *__fastcall curl_easy_escape(int a1, char *s, int a3)
{
  size_t v4; // r9
  _BYTE *v5; // r6
  char *v6; // r4
  size_t v7; // r11
  size_t v8; // r8
  int v9; // r5
  int v10; // r3
  int v11; // r3
  _BYTE *v13; // r0
  char *v14; // r0
  void *v15; // r0
  int v16; // [sp+4h] [bp-8h]

  v4 = a3 + 1;
  if ( !a3 )
  {
    v4 = strlen(s) + 1;
  }

  v5 = Curl_cmalloc(v4);
  if ( v5 )
  {
    if ( v4 != 1 )
    {
      v6 = s - 1;
      v7 = v4;
      v8 = v4;
      v9 = 0;
      while ( 1 )
      {
        v10 = (unsigned __int8)v6[1];
        switch ( v6[1] )
        {
          case '-':
          case '.':
          case '0':
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '8':
          case '9':
          case 'A':
          case 'B':
          case 'C':
          case 'D':
          case 'E':
          case 'F':
          case 'G':
          case 'H':
          case 'I':
          case 'J':
          case 'K':
          case 'L':
          case 'M':
          case 'N':
          case 'O':
          case 'P':
          case 'Q':
          case 'R':
          case 'S':
          case 'T':
          case 'U':
          case 'V':
          case 'W':
          case 'X':
          case 'Y':
          case 'Z':
          case '_':
          case 'a':
          case 'b':
          case 'c':
          case 'd':
          case 'e':
          case 'f':
          case 'g':
          case 'h':
          case 'i':
          case 'j':
          case 'k':
          case 'l':
          case 'm':
          case 'n':
          case 'o':
          case 'p':
          case 'q':
          case 'r':
          case 's':
          case 't':
          case 'u':
          case 'v':
          case 'w':
          case 'x':
          case 'y':
          case 'z':
          case '~':
            v5[v9++] = v10;
            goto LABEL_x31C;

          default:
            v7 += 2;
            if ( v7 <= v8 )
            {
              goto LABEL_x362;
            }

            v8 *= 2;
            v16 = (unsigned __int8)v6[1];
            v13 = Curl_crealloc(v5, v8);
            v10 = v16;
            if ( !v13 )
            {
              v15 = v5;
              v5 = nullptr;
              Curl_cfree(v15);
              return v5;
            }

            v5 = v13;

LABEL_x362:
            v14 = &v5[v9];
            v9 += 3;
            curl_msnprintf(v14, 4, "%%%02X", v10);

LABEL_x31C:
            v11 = -3 - (_DWORD)v6++;
            if ( !&s[v11 + v4] )
            {
              goto LABEL_x330;
            }

            break;
        }
      }
    }

    v9 = 0;

LABEL_x330:
    v5[v9] = 0;
  }

  return v5;
}
