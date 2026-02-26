int __fastcall json_loadf(int a1, int a2, char *a3)
{
  char *v5; // r1
  int v7; // r4
  _DWORD v9[2]; // [sp+0h] [bp-4Ch] BYREF
  char v10; // [sp+8h] [bp-44h]
  int v11; // [sp+10h] [bp-3Ch]
  int v12; // [sp+14h] [bp-38h]
  int v13; // [sp+18h] [bp-34h]
  int v14; // [sp+1Ch] [bp-30h]
  int v15; // [sp+24h] [bp-28h]
  _BYTE v16[12]; // [sp+28h] [bp-24h] BYREF
  int v17; // [sp+34h] [bp-18h]
  int v18; // [sp+3Ch] [bp-10h]

  if ( stdin == a1 )
  {
    v5 = "<stdin>";
  }
  else
  {
    v5 = "<stream>";
  }

  jsonp_error_init(a3, v5);
  if ( a1 )
  {
    v9[0] = fgetc;
    v9[1] = a1;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v14 = 0;
    v15 = 0;
    v13 = 1;
    if ( strbuffer_init(v16) )
    {
      return 0;
    }
    else
    {
      v18 = -1;
      v17 = a2;
      v7 = parse_json(v9, a2, (int)a3);
      lex_close(v9);
      return v7;
    }
  }
  else
  {
    error_set((int)a3, nullptr, "wrong arguments");
    return 0;
  }
}
