int __fastcall parse_json(_DWORD *a1, int a2, int a3)
{
  int v6; // r4
  int v8; // r1
  int v9; // r3
  int v10; // r5

  a1[14] = 0;
  lex_scan(a1, a3);
  if ( (a2 & 4) != 0 || (a1[15] & 0xFFFFFFDF) == 91 )
  {
    v6 = parse_value(a1, a2, a3);
    if ( !v6 )
    {
      return 0;
    }

    if ( (a2 & 2) != 0 || (lex_scan(a1, a3), !a1[15]) )
    {
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) = a1[9];
      }

      return v6;
    }
    else
    {
      error_set(a3, a1, "end of file expected");
      v9 = *(_DWORD *)(v6 + 4);
      if ( v9 == -1 )
      {
        return 0;
      }

      v10 = v9 - 1;
      *(_DWORD *)(v6 + 4) = v9 - 1;
      if ( v9 != 1 )
      {
        return 0;
      }

      json_delete(v6, v8);
      return v10;
    }
  }
  else
  {
    error_set(a3, a1, "'[' or '{' expected");
    return a2 & 4;
  }
}
