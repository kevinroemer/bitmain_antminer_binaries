int __fastcall lex_scan(_DWORD *a1, int a2)
{
  _DWORD *v2; // r7
  unsigned int part_3; // r4
  bool v6; // cc
  int result; // r0
  bool v8; // zf
  _BOOL4 v9; // r2
  bool v10; // cc
  int v11; // r0
  const char *v12; // r4
  char *v13; // r3
  int v14; // r1
  int v15; // r3
  int v16; // r2
  int v17; // r0
  bool v18; // zf
  const char *v19; // r7
  int *v20; // r8
  __int64 v21; // r0
  __int64 v22; // r2
  int v23; // r1
  int v24; // r0
  unsigned int save; // r4
  int v26; // r0
  bool v27; // zf
  unsigned int v28; // r3
  int v29; // r8
  unsigned int v30; // r3
  unsigned int v31; // r4
  bool v32; // cc
  int v33; // r1
  int v34; // r0
  _BYTE *v35; // r4
  const char *v36; // r7
  int v37; // r3
  unsigned int v38; // r3
  const char *v39; // r2
  int v40; // r0
  int v41; // r11
  unsigned __int8 *v42; // r8
  int v43; // r0
  int v44; // r2
  const char *v45; // r2
  int v46; // [sp+Ch] [bp-10h]
  __int64 endptr; // [sp+10h] [bp-Ch] BYREF

  v2 = a1 + 10;
  strbuffer_clear(a1 + 10);
  if ( a1[15] == 256 )
  {
    jsonp_free(a1[16]);
    a1[16] = 0;
    a1[17] = 0;
  }

  do
  {
    part_3 = a1[5];
    if ( !part_3 )
    {
      part_3 = stream_get_part_3((int)a1, a2);
    }

    v6 = part_3 > 32;
    if ( part_3 != 32 )
    {
      v6 = part_3 - 9 > 1;
    }

    result = !v6;
  }
  while ( !v6 || part_3 == 13 );

  if ( part_3 == -1 )
  {
    goto LABEL_x500F4;
  }

  if ( part_3 == -2 )
  {
LABEL_x500F0:
    result = -1;

LABEL_x500F4:
    a1[15] = result;
    return result;
  }

  strbuffer_append_byte(v2, (unsigned __int8)part_3);
  if ( (((part_3 & 0xFFFFFFDF) - 91) & 0xFFFFFFFD) == 0 )
  {
    goto LABEL_x50180;
  }

  v8 = part_3 == 44;
  if ( part_3 != 44 )
  {
    v8 = part_3 == 58;
  }

  v9 = v8;
  if ( v8 )
  {
    goto LABEL_x50180;
  }

  if ( part_3 == 34 )
  {
    a1[16] = v9;
    a1[15] = -1;
    while ( 1 )
    {
      v23 = a2;
      v24 = (int)a1;
      do
      {
        save = lex_get_save(v24, v23);

LABEL_x501EE:
        switch ( save )
        {
          case 34u:
            v34 = jsonp_malloc(a1[11] + 1);
            v35 = (_BYTE *)v34;
            if ( !v34 )
            {
              goto LABEL_x50244;
            }

            a1[16] = v34;
            v36 = (const char *)(strbuffer_value(v2) + 1);
            while ( 1 )
            {
              while ( 1 )
              {
LABEL_x5032E:
                v37 = *(unsigned __int8 *)v36;
                if ( v37 == 34 )
                {
                  *v35 = 0;
                  v44 = a1[16];
                  a1[15] = 256;
                  a1[17] = &v35[-v44];
                  return 256;
                }

                if ( v37 == 92 )
                {
                  break;
                }

                *v35 = v37;
                ++v36;
                ++v35;
              }

              v38 = *((unsigned __int8 *)v36 + 1);
              if ( v38 != 117 )
              {
                break;
              }

              v40 = decode_unicode_escape((_BYTE *)v36 + 1);
              v41 = v40;
              if ( v40 < 0 )
              {
                error_set(a2, a1, "invalid Unicode escape '%.6s'", v36);
                goto LABEL_x50244;
              }

              v42 = (unsigned __int8 *)(v36 + 6);
              v46 = v40 - 55296;
              if ( (unsigned int)(v40 - 55296) >= 1024 )
              {
                if ( (unsigned int)(v40 - 56320) < 1024 )
                {
                  goto LABEL_x5049C;
                }
              }
              else
              {
                if ( v36[6] != 92 || v36[7] != 117 )
                {
LABEL_x5049C:
                  error_set(a2, a1, "invalid Unicode '\\u%04X'", v40);
                  goto LABEL_x50244;
                }

                v43 = decode_unicode_escape((_BYTE *)v36 + 7);
                if ( v43 < 0 )
                {
                  error_set(a2, a1, "invalid Unicode escape '%.6s'", v36 + 6);
                  goto LABEL_x50244;
                }

                v42 = (unsigned __int8 *)(v36 + 12);
                if ( (unsigned int)(v43 - 56320) >= 1024 )
                {
                  error_set(a2, a1, "invalid Unicode '\\u%04X\\u%04X'", v41, v43);
                  goto LABEL_x50244;
                }

                v41 = v43 - 56320 + (v46 << 10) + 65536;
              }

              if ( utf8_encode(v41, v35, &endptr) )
              {
                _assert_fail((const char *)&word_603C4, "compat/jansson-2.9/src/load.c", 475u, "lex_scan_string");
              }

              v36 = (const char *)v42;
              v35 += endptr;
            }

            if ( v38 == 98 )
            {
              *v35 = 8;
            }
            else
            {
              if ( v38 <= 98 )
              {
                if ( v38 != 47 && v38 != 92 && v38 != 34 )
                {
LABEL_x503C8:
                  _assert_fail((const char *)&word_603C4, "compat/jansson-2.9/src/load.c", 503u, "lex_scan_string");
                }

                goto LABEL_x50444;
              }

              if ( v38 == 110 )
              {
                *v35 = 10;
              }
              else
              {
                if ( v38 <= 110 )
                {
                  if ( v38 != 102 )
                  {
                    goto LABEL_x503C8;
                  }

                  *v35 = 12;
                  goto LABEL_x50362;
                }

                if ( v38 != 114 )
                {
                  if ( v38 != 116 )
                  {
                    goto LABEL_x503C8;
                  }

                  *v35 = 9;
                  goto LABEL_x50362;
                }

                LOBYTE(v38) = 13;

LABEL_x50444:
                *v35 = v38;
              }
            }

LABEL_x50362:
            ++v35;
            v36 += 2;
            goto LABEL_x5032E;

          case 4294967294u:
            goto LABEL_x50244;

          case 4294967295u:
            error_set(a2, a1, "premature end of input", 0);
            goto LABEL_x50244;
        }

        if ( save <= 31 )
        {
          lex_unget_unsave(a1, save);
          if ( save == 10 )
          {
            LOWORD(v39) = -26088;
          }
          else
          {
            LOWORD(v39) = -26068;
          }

          HIWORD(v39) = 6;
          error_set(a2, a1, v39, save);
          goto LABEL_x50244;
        }

        v23 = a2;
        v24 = (int)a1;
      }
      while ( save != 92 );

      v26 = lex_get_save((int)a1, a2);
      if ( v26 == 117 )
      {
        v29 = 4;
        save = lex_get_save((int)a1, a2);
        while ( 1 )
        {
          v30 = save & 0xFFFFFFDF;
          v31 = save - 48;
          v28 = v30 - 65;
          v32 = v28 > 5;
          if ( v28 > 5 )
          {
            v32 = v31 > 9;
          }

          if ( v32 )
          {
            break;
          }

          --v29;
          save = lex_get_save((int)a1, a2);
          if ( !v29 )
          {
            goto LABEL_x501EE;
          }
        }

LABEL_x50234:
        error_set(a2, a1, "invalid escape", v28);

LABEL_x50244:
        jsonp_free(a1[16]);
        result = a1[15];
        a1[16] = 0;
        a1[17] = 0;
        return result;
      }

      v27 = v26 == 92;
      if ( v26 != 92 )
      {
        v27 = (v26 & 0xFFFFFFBF) == 34;
      }

      if ( !v27 && v26 != 47 && (v26 & 0xFFFFFFF7) != 102 )
      {
        v28 = (v26 - 114) & 0xFFFFFFFD;
        if ( v28 )
        {
          goto LABEL_x50234;
        }
      }
    }
  }

  v10 = part_3 > 45;
  if ( part_3 != 45 )
  {
    v10 = part_3 - 48 > 9;
  }

  if ( v10 )
  {
    if ( (part_3 & 0xFFFFFFDF) - 65 > 25 )
    {
      v13 = (char *)a1 + a1[4];
      v14 = (unsigned __int8)v13[8];
      if ( v13[8] )
      {
        do
        {
          strbuffer_append_byte(v2, v14);
          v15 = a1[4] + 1;
          v16 = a1[9] + 1;
          a1[4] = v15;
          a1[9] = v16;
          v14 = *((unsigned __int8 *)a1 + v15 + 8);
        }
        while ( *((_BYTE *)a1 + v15 + 8) );
      }
    }
    else
    {
      do
      {
        v11 = lex_get_save((int)a1, a2);
      }
      while ( (v11 & 0xFFFFFFDF) - 65 <= 25 );

      lex_unget_unsave(a1, v11);
      v12 = (const char *)strbuffer_value(v2);
      if ( !strcmp(v12, "true") )
      {
        a1[15] = 259;
        return 259;
      }

      if ( !strcmp(v12, "false") )
      {
        a1[15] = 260;
        return 260;
      }

      if ( !strcmp(v12, "null") )
      {
        a1[15] = 261;
        return 261;
      }
    }

    goto LABEL_x500F0;
  }

  a1[15] = -1;
  if ( part_3 == 45 )
  {
    part_3 = lex_get_save((int)a1, a2);
  }

  if ( part_3 == 48 )
  {
    v17 = lex_get_save((int)a1, a2);
    if ( (unsigned int)(v17 - 48) <= 9 )
    {
      goto LABEL_x502F6;
    }
  }
  else
  {
    if ( part_3 - 48 > 9 )
    {
      lex_unget_unsave(a1, part_3);
      return a1[15];
    }

    do
    {
      v17 = lex_get_save((int)a1, a2);
    }
    while ( (unsigned int)(v17 - 48) <= 9 );
  }

  if ( (a1[13] & 8) != 0 )
  {
    goto LABEL_x501A0;
  }

  v18 = v17 == 46;
  if ( v17 != 46 )
  {
    v18 = v17 == 69;
  }

  if ( v18 )
  {
LABEL_x501A0:
    if ( v17 == 46 )
    {
      v33 = a1[5];
      if ( !v33 )
      {
        v33 = stream_get_part_3((int)a1, a2);
      }

      if ( (unsigned int)(v33 - 48) > 9 )
      {
        stream_unget(a1, v33);
        return a1[15];
      }

      strbuffer_append_byte(v2, (unsigned __int8)v33);
      do
      {
        v17 = lex_get_save((int)a1, a2);
      }
      while ( (unsigned int)(v17 - 48) <= 9 );
    }

    if ( (v17 & 0xFFFFFFDF) != 69 )
    {
      goto LABEL_x501AE;
    }

LABEL_x50254:
    v17 = lex_get_save((int)a1, a2);
    if ( ((v17 - 43) & 0xFFFFFFFD) == 0 )
    {
      v17 = lex_get_save((int)a1, a2);
    }

    if ( (unsigned int)(v17 - 48) <= 9 )
    {
      do
      {
        v17 = lex_get_save((int)a1, a2);
      }
      while ( (unsigned int)(v17 - 48) <= 9 );

LABEL_x501AE:
      lex_unget_unsave(a1, v17);
      if ( jsonp_strtod(v2, &endptr) )
      {
        error_set(a2, a1, "real number overflow");
        return a1[15];
      }
      else
      {
        v22 = endptr;
        a1[15] = 258;
        *((_QWORD *)a1 + 8) = v22;
        return 258;
      }
    }

LABEL_x502F6:
    lex_unget_unsave(a1, v17);
    return a1[15];
  }

  if ( v17 == 101 )
  {
    goto LABEL_x50254;
  }

  lex_unget_unsave(a1, v17);
  v19 = (const char *)strbuffer_value(v2);
  v20 = _errno_location();
  *v20 = 0;
  v21 = strtoll(v19, (char **)&endptr, 10);
  if ( *v20 != 34 )
  {
    if ( (const char *)endptr != &v19[a1[11]] )
    {
      _assert_fail(
        "end == saved_text + lex->saved_text.length",
        "compat/jansson-2.9/src/load.c",
        585u,
        "lex_scan_number");
    }

    part_3 = 257;
    *((_QWORD *)a1 + 8) = v21;

LABEL_x50180:
    a1[15] = part_3;
    return part_3;
  }

  if ( v21 >= 0 )
  {
    LOWORD(v45) = -25908;
  }
  else
  {
    LOWORD(v45) = -25936;
  }

  HIWORD(v45) = 6;
  error_set(a2, a1, v45, HIDWORD(v21));
  return a1[15];
}
