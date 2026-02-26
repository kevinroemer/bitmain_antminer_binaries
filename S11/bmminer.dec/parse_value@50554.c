int __fastcall parse_value(_DWORD *a1, int a2, int a3)
{
  unsigned int v5; // r3
  int v6; // r3
  int v7; // r6
  int v10; // r7
  int v11; // r9
  int v12; // r3
  int v13; // r9
  int v14; // r2
  int v15; // r0
  int v16; // r7
  int v17; // r3
  int v18; // r3
  int v19; // r1
  int v20; // r3
  int v21; // r3
  int v22; // r3
  int v23; // r2
  int appended; // r0
  int v25; // r1
  int v26; // r3
  bool v27; // zf
  int v28; // r1
  int v29; // r3
  int v30; // r3
  int v31; // r0
  int v32; // r3
  int v33; // r3
  __int64 v34; // d0
  int v35; // r3

  v5 = a1[14] + 1;
  a1[14] = v5;
  if ( v5 > 2048 )
  {
    error_set(a3, a1, "maximum parsing depth reached");
    return 0;
  }

  v6 = a1[15];
  if ( v6 == 257 )
  {
    v7 = json_integer(a1[16], a1[17]);
    if ( !v7 )
    {
      return 0;
    }

    goto LABEL_x5F4;
  }

  if ( v6 >= 258 )
  {
    if ( v6 == 259 )
    {
      v7 = json_true();
      if ( !v7 )
      {
        return 0;
      }
    }

    else if ( v6 <= 258 )
    {
      v34 = *((_QWORD *)a1 + 8);
      v7 = json_real();
      if ( !v7 )
      {
        return 0;
      }
    }
    else
    {
      if ( v6 != 260 )
      {
        if ( v6 == 261 )
        {
          v7 = json_null();
          if ( !v7 )
          {
            return 0;
          }

          goto LABEL_x5F4;
        }

        goto LABEL_x7BA;
      }

      v7 = json_false();
      if ( !v7 )
      {
        return 0;
      }
    }

LABEL_x5F4:
    --a1[14];
    return v7;
  }

  if ( v6 == 91 )
  {
    v7 = json_array();
    if ( !v7 )
    {
      return 0;
    }

    lex_scan(a1, a3);
    v22 = a1[15];
    if ( v22 == 93 )
    {
      goto LABEL_x5F4;
    }

    if ( v22 )
    {
      while ( 1 )
      {
        v31 = parse_value(a1, a2, a3);
        v16 = v31;
        if ( !v31 )
        {
          break;
        }

        v23 = *(_DWORD *)(v31 + 4) + 1;
        if ( *(_DWORD *)(v31 + 4) != -1 )
        {
          ++*(_DWORD *)(v31 + 4);
        }

        appended = json_array_append_new(v7, v31, v23);
        v26 = *(_DWORD *)(v16 + 4);
        if ( appended )
        {
          if ( v26 != -1 )
          {
LABEL_x822:
            v35 = v26 - 1;
            *(_DWORD *)(v16 + 4) = v35;
            if ( !v35 )
            {
              json_delete(v16, v25);
            }
          }

          break;
        }

        v28 = v26 + 1;
        v27 = v26 == -1;
        v29 = v26 - 1;
        if ( !v27 )
        {
          *(_DWORD *)(v16 + 4) = v29;
          if ( !v29 )
          {
            json_delete(v16, v28);
          }
        }

        lex_scan(a1, a3);
        v30 = a1[15];
        if ( v30 != 44 )
        {
          if ( v30 == 93 )
          {
            goto LABEL_x5F4;
          }

          goto LABEL_x80C;
        }

        lex_scan(a1, a3);
        if ( !a1[15] )
        {
          goto LABEL_x80C;
        }
      }
    }
    else
    {
LABEL_x80C:
      error_set(a3, a1, "']' expected");
    }

LABEL_x7A0:
    v32 = *(_DWORD *)(v7 + 4);
    if ( v32 != -1 )
    {
      v33 = v32 - 1;
      *(_DWORD *)(v7 + 4) = v33;
      if ( !v33 )
      {
        json_delete(v7, v25);
      }
    }

    return 0;
  }

  if ( v6 <= 91 )
  {
    if ( v6 == -1 )
    {
      error_set(a3, a1, "invalid token");
      return 0;
    }

    goto LABEL_x7BA;
  }

  if ( v6 == 123 )
  {
    v7 = json_object();
    if ( !v7 )
    {
      return 0;
    }

    lex_scan(a1, a3);
    v12 = a1[15];
    if ( v12 == 125 )
    {
      goto LABEL_x5F4;
    }

    if ( v12 == 256 )
    {
      v13 = a1[16];
      v14 = a1[17];
      a1[16] = 0;
      a1[17] = 0;
      if ( !v13 )
      {
        return 0;
      }

      while ( 1 )
      {
        if ( rpl_memchr(v13, 0, v14) )
        {
          jsonp_free(v13);
          error_set(a3, a1, "NUL byte in object key not supported");
          goto LABEL_x7A0;
        }

        if ( (a2 & 1) != 0 && json_object_get(v7, v13) )
        {
          jsonp_free(v13);
          error_set(a3, a1, "duplicate object key");
          goto LABEL_x7A0;
        }

        lex_scan(a1, a3);
        if ( a1[15] != 58 )
        {
          jsonp_free(v13);
          error_set(a3, a1, "':' expected");
          goto LABEL_x7A0;
        }

        lex_scan(a1, a3);
        v15 = parse_value(a1, a2, a3);
        v16 = v15;
        if ( !v15 )
        {
          jsonp_free(v13);
          goto LABEL_x7A0;
        }

        v17 = *(_DWORD *)(v15 + 4);
        if ( v17 != -1 )
        {
          *(_DWORD *)(v15 + 4) = v17 + 1;
        }

        if ( json_object_set_new_nocheck(v7, v13, v15) )
        {
          jsonp_free(v13);
          v26 = *(_DWORD *)(v16 + 4);
          if ( v26 != -1 )
          {
            goto LABEL_x822;
          }

          goto LABEL_x7A0;
        }

        v18 = *(_DWORD *)(v16 + 4);
        v19 = v18 + 1;
        if ( v18 != -1 )
        {
          v20 = v18 - 1;
          *(_DWORD *)(v16 + 4) = v20;
          if ( !v20 )
          {
            json_delete(v16, v19);
          }
        }

        jsonp_free(v13);
        lex_scan(a1, a3);
        v21 = a1[15];
        if ( v21 != 44 )
        {
          break;
        }

        lex_scan(a1, a3);
        if ( a1[15] != 256 )
        {
          goto LABEL_x848;
        }

        v13 = a1[16];
        v14 = a1[17];
        a1[16] = 0;
        a1[17] = 0;
        if ( !v13 )
        {
          return 0;
        }
      }

      if ( v21 == 125 )
      {
        goto LABEL_x5F4;
      }

      error_set(a3, a1, "'}' expected");
    }
    else
    {
LABEL_x848:
      error_set(a3, a1, "string or '}' expected");
    }

    goto LABEL_x7A0;
  }

  if ( v6 != 256 )
  {
LABEL_x7BA:
    error_set(a3, a1, "unexpected token");
    return 0;
  }

  v10 = a1[16];
  v11 = a1[17];
  if ( (a2 & 0x10) != 0 || !rpl_memchr(a1[16], 0, a1[17]) )
  {
    v7 = jsonp_stringn_nocheck_own(v10, v11);
    if ( !v7 )
    {
      return 0;
    }

    a1[16] = 0;
    a1[17] = 0;
    goto LABEL_x5F4;
  }

  error_set(a3, a1, "\\u0000 is not allowed without JSON_ALLOW_NUL");
  return 0;
}
