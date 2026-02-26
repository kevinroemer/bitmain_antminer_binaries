void __cdecl checkcommand(io_data *io_data, int c, char *param, bool isjson, char group)
{
  int v5; // r4
  int v6; // r4
  int v7; // r0
  char *v8; // r3
  const char *v9; // r3
  const char *v10; // r3
  char cmdbuf[103]; // [sp+1Ch] [bp+14h] BYREF
  bool io_open; // [sp+83h] [bp+7Bh]
  api_data *root; // [sp+84h] [bp+7Ch]
  int i; // [sp+88h] [bp+80h]
  bool access; // [sp+8Eh] [bp+86h]
  bool found; // [sp+8Fh] [bp+87h]

  root = nullptr;
  if ( param && *param )
  {
    found = 0;
    access = 0;
    for ( i = 0; cmds[i].name; ++i )
    {
      if ( !strcmp(cmds[i].name, param) )
      {
        found = 1;
        sprintf(cmdbuf, "|%s|", param);
        v5 = toupper((unsigned __int8)group);
        if ( v5 == toupper(87)
          || (v6 = toupper((unsigned __int8)group), v7 = toupper(65), strstr(apigroups[v6 - v7].commands, cmdbuf)) )
        {
          access = 1;
        }

        break;
      }
    }

    message(io_data, 72, 0, nullptr, isjson);
    if ( isjson )
    {
      v8 = ",\"CHECK\":[";
    }
    else
    {
      v8 = "CHECK,";
    }

    io_open = io_add(io_data, v8);
    if ( found )
    {
      v9 = YES;
    }
    else
    {
      v9 = NO;
    }

    root = api_add_const(root, "Exists", v9, 0);
    if ( access )
    {
      v10 = YES;
    }
    else
    {
      v10 = NO;
    }

    root = api_add_const(root, "Access", v10, 0);
    root = print_data(io_data, root, isjson, 0);
    if ( isjson && io_open )
    {
      io_close(io_data);
    }
  }
  else
  {
    message(io_data, 71, 0, nullptr, isjson);
  }
}
