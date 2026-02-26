int __fastcall json_loads(int a1, char a2, int a3)
{
  _DWORD v8[2]; // [sp+10h] [bp+10h] BYREF
  _DWORD v9[17]; // [sp+18h] [bp+18h] BYREF
  int v10; // [sp+5Ch] [bp+5Ch]

  jsonp_error_init(a3, "<string>");
  if ( a1 )
  {
    v8[0] = a1;
    v8[1] = 0;
    if ( lex_init((int)v9, (int)string_get, (int)v8) )
    {
      return 0;
    }
    else
    {
      v10 = parse_json(v9, a2, a3);
      lex_close((int)v9);
      return v10;
    }
  }
  else
  {
    error_set(a3, nullptr, "wrong arguments");
    return 0;
  }
}
