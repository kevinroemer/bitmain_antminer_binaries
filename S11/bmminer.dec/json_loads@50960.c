int __fastcall json_loads(int a1, int a2, char *a3)
{
  int v6; // r4
  _DWORD v8[2]; // [sp+0h] [bp-54h] BYREF
  _DWORD v9[2]; // [sp+8h] [bp-4Ch] BYREF
  char v10; // [sp+10h] [bp-44h]
  int v11; // [sp+18h] [bp-3Ch]
  int v12; // [sp+1Ch] [bp-38h]
  int v13; // [sp+20h] [bp-34h]
  int v14; // [sp+24h] [bp-30h]
  int v15; // [sp+2Ch] [bp-28h]
  _BYTE v16[12]; // [sp+30h] [bp-24h] BYREF
  int v17; // [sp+3Ch] [bp-18h]
  int v18; // [sp+44h] [bp-10h]

  jsonp_error_init(a3, "<string>");
  if ( a1 )
  {
    v8[0] = a1;
    v9[0] = string_get;
    v8[1] = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v14 = 0;
    v15 = 0;
    v9[1] = v8;
    v13 = 1;
    if ( strbuffer_init(v16) )
    {
      return 0;
    }
    else
    {
      v18 = -1;
      v17 = a2;
      v6 = parse_json(v9, a2, (int)a3);
      lex_close(v9);
      return v6;
    }
  }
  else
  {
    error_set((int)a3, nullptr, "wrong arguments");
    return 0;
  }
}
