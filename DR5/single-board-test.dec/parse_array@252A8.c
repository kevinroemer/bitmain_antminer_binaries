int __fastcall parse_array(_DWORD *a1, int a2, int a3)
{
  int v8; // [sp+10h] [bp+10h]
  int v9; // [sp+14h] [bp+14h]

  v9 = json_array();
  if ( !v9 )
  {
    return 0;
  }

  lex_scan(a1, a3);
  if ( a1[13] == 93 )
  {
    return v9;
  }

  while ( a1[13] )
  {
    v8 = parse_value(a1, a2, a3);
    if ( !v8 )
    {
      goto LABEL_x34E;
    }

    if ( json_array_append(v9, v8) )
    {
      json_decref_1(v8);
      goto LABEL_x34E;
    }

    json_decref_1(v8);
    lex_scan(a1, a3);
    if ( a1[13] != 44 )
    {
      break;
    }

    lex_scan(a1, a3);
  }

  if ( a1[13] == 93 )
  {
    return v9;
  }

  error_set(a3, a1, "']' expected");

LABEL_x34E:
  json_decref_1(v9);
  return 0;
}
