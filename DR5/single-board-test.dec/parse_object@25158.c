int __fastcall parse_object(_DWORD *a1, int a2, int a3)
{
  int v8; // [sp+14h] [bp+14h]
  int v9; // [sp+18h] [bp+18h]
  int v10; // [sp+1Ch] [bp+1Ch]

  v10 = json_object();
  if ( !v10 )
  {
    return 0;
  }

  lex_scan(a1, a3);
  if ( a1[13] == 125 )
  {
    return v10;
  }

  while ( 1 )
  {
    if ( a1[13] != 256 )
    {
      error_set(a3, a1, "string or '}' expected");
      goto LABEL_x294;
    }

    v9 = lex_steal_string((int)a1);
    if ( !v9 )
    {
      return 0;
    }

    if ( (a2 & 1) != 0 && json_object_get(v10, v9) )
    {
      jsonp_free(v9);
      error_set(a3, a1, "duplicate object key");
      goto LABEL_x294;
    }

    lex_scan(a1, a3);
    if ( a1[13] != 58 )
    {
      jsonp_free(v9);
      error_set(a3, a1, "':' expected");
      goto LABEL_x294;
    }

    lex_scan(a1, a3);
    v8 = parse_value(a1, a2, a3);
    if ( !v8 )
    {
      jsonp_free(v9);
      goto LABEL_x294;
    }

    if ( json_object_set_nocheck(v10, v9, v8) )
    {
      jsonp_free(v9);
      json_decref_1(v8);
      goto LABEL_x294;
    }

    json_decref_1(v8);
    jsonp_free(v9);
    lex_scan(a1, a3);
    if ( a1[13] != 44 )
    {
      break;
    }

    lex_scan(a1, a3);
  }

  if ( a1[13] == 125 )
  {
    return v10;
  }

  error_set(a3, a1, "'}' expected");

LABEL_x294:
  json_decref_1(v10);
  return 0;
}
