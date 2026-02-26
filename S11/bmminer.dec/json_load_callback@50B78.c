int __fastcall json_load_callback(int a1, int a2, int a3, char *a4)
{
  int v8; // r4
  _DWORD v10[2]; // [sp+0h] [bp-45Ch] BYREF
  char v11; // [sp+8h] [bp-454h]
  int v12; // [sp+10h] [bp-44Ch]
  int v13; // [sp+14h] [bp-448h]
  int v14; // [sp+18h] [bp-444h]
  int v15; // [sp+1Ch] [bp-440h]
  int v16; // [sp+24h] [bp-438h]
  _BYTE v17[12]; // [sp+28h] [bp-434h] BYREF
  int v18; // [sp+34h] [bp-428h]
  int v19; // [sp+3Ch] [bp-420h]
  _DWORD s[261]; // [sp+48h] [bp-414h] BYREF

  memset(s, 0, 1040u);
  s[259] = a2;
  s[258] = a1;
  jsonp_error_init(a4, "<callback>");
  if ( a1 )
  {
    v10[0] = callback_get;
    v14 = 1;
    v10[1] = s;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v15 = 0;
    v16 = 0;
    if ( strbuffer_init(v17) )
    {
      return 0;
    }
    else
    {
      v19 = -1;
      v18 = a3;
      v8 = parse_json(v10, a3, (int)a4);
      lex_close(v10);
      return v8;
    }
  }
  else
  {
    error_set((int)a4, nullptr, "wrong arguments");
    return 0;
  }
}
