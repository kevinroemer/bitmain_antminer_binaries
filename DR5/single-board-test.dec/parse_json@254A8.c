int __fastcall parse_json(_DWORD *a1, char a2, int a3)
{
  int v8; // [sp+14h] [bp+14h]

  lex_scan(a1, a3);
  if ( (a2 & 4) != 0 || a1[13] == 91 || a1[13] == 123 )
  {
    v8 = parse_value(a1, a2, a3);
    if ( v8 )
    {
      if ( (a2 & 2) != 0 || (lex_scan(a1, a3), !a1[13]) )
      {
        if ( a3 )
        {
          *(_DWORD *)(a3 + 8) = a1[9];
        }

        return v8;
      }
      else
      {
        error_set(a3, a1, "end of file expected");
        json_decref_1(v8);
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    error_set(a3, a1, "'[' or '{' expected");
    return 0;
  }
}
