void __fastcall checkcommand(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v7; // r6
  char *name; // r0
  CMDS *v9; // r4
  char *v10; // t1
  const __int32_t **v11; // r0
  __int32_t v12; // r2
  int v13; // r10
  int v14; // r8
  char *v15; // r1
  _BOOL4 v16; // r9
  const char *v17; // r2
  api_data *v18; // r0
  const char *v19; // r2
  api_data *v20; // r0
  char s[100]; // [sp+Ch] [bp-64h] BYREF

  v7 = isjson;
  if ( param && *param )
  {
    name = cmds[0].name;
    if ( cmds[0].name )
    {
      v9 = cmds;
      while ( strcmp(name, param) )
      {
        v10 = v9[1].name;
        ++v9;
        name = v10;
        if ( !v10 )
        {
          goto LABEL_x5D4;
        }
      }

      sprintf(s, "|%s|", param);
      v11 = _ctype_toupper_loc();
      v12 = (*v11)[(unsigned __int8)group];
      if ( v12 == (*v11)[87] || (v13 = 1, (v14 = (int)strstr(apigroups[v12 - (*v11)[65]].commands, s)) != 0) )
      {
        v14 = 1;
        v13 = 1;
      }
    }
    else
    {
LABEL_x5D4:
      v14 = (int)name;
      v13 = (int)name;
    }

    message(io_data, 72, 0, nullptr, v7);
    v15 = "CHECK,";
    if ( v7 )
    {
      v15 = ",\"CHECK\":[";
    }

    v16 = io_add(io_data, v15);
    if ( v13 )
    {
      v17 = "Y";
    }
    else
    {
      v17 = "N";
    }

    v18 = api_add_const(nullptr, "Exists", v17, 0);
    if ( v14 )
    {
      v19 = "Y";
    }
    else
    {
      v19 = "N";
    }

    v20 = api_add_const(v18, "Access", v19, 0);
    print_data(io_data, v20, v7, 0);
    if ( v16 && v7 )
    {
      io_data->close = 1;
    }
  }
  else
  {
    message(io_data, 71, 0, nullptr, isjson);
  }
}
