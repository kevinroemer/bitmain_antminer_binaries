int __fastcall json_load_callback(int a1, int a2, char a3, int a4)
{
  _DWORD s[260]; // [sp+10h] [bp+10h] BYREF
  _DWORD v11[17]; // [sp+420h] [bp+420h] BYREF
  int v12; // [sp+464h] [bp+464h]

  memset(s, 0, sizeof(s));
  s[258] = a1;
  s[259] = a2;
  jsonp_error_init(a4, "<callback>");
  if ( a1 )
  {
    if ( lex_init((int)v11, (int)callback_get, (int)s) )
    {
      return 0;
    }
    else
    {
      v12 = parse_json(v11, a3, a4);
      lex_close((int)v11);
      return v12;
    }
  }
  else
  {
    error_set(a4, nullptr, "wrong arguments");
    return 0;
  }
}
