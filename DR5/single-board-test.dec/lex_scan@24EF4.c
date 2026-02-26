int __fastcall lex_scan(_DWORD *a1, int a2)
{
  char *s1; // [sp+8h] [bp+8h]
  int v6; // [sp+Ch] [bp+Ch]
  int save; // [sp+Ch] [bp+Ch]

  strbuffer_clear(a1 + 10);
  if ( a1[13] == 256 )
  {
    jsonp_free(a1[14]);
    a1[14] = 0;
  }

  do
  {
    do
    {
      v6 = lex_get((int)a1, a2);
    }
    while ( v6 == 32 );
  }
  while ( v6 == 9 || v6 == 10 || v6 == 13 );

  if ( v6 == -1 )
  {
    a1[13] = 0;
  }

  else if ( v6 == -2 )
  {
    a1[13] = -1;
  }
  else
  {
    lex_save((int)a1, v6);
    if ( v6 == 123 || v6 == 125 || v6 == 91 || v6 == 93 || v6 == 58 || v6 == 44 )
    {
      a1[13] = v6;
    }

    else if ( v6 == 34 )
    {
      lex_scan_string((int)a1, a2);
    }

    else if ( v6 > 47 && v6 <= 57 || v6 == 45 )
    {
      lex_scan_number((int)a1, v6, a2);
    }

    else if ( (v6 <= 64 || v6 > 90) && (v6 <= 96 || v6 > 122) )
    {
      lex_save_cached((int)a1);
      a1[13] = -1;
    }
    else
    {
      do
      {
        do
        {
          save = lex_get_save((int)a1, a2);
        }
        while ( save > 64 && save <= 90 );
      }
      while ( save > 96 && save <= 122 );

      lex_unget_unsave(a1, save);
      s1 = (char *)strbuffer_value(a1 + 10);
      if ( !strcmp(s1, "true") )
      {
        a1[13] = 259;
      }

      else if ( !strcmp(s1, "false") )
      {
        a1[13] = 260;
      }

      else if ( !strcmp(s1, "null") )
      {
        a1[13] = 261;
      }
      else
      {
        a1[13] = -1;
      }
    }
  }

  return a1[13];
}
