void setup_groups()
{
  char *v0; // r3
  size_t v1; // r0
  int v2; // r4
  int v3; // r4
  int v4; // r4
  int v5; // r0
  int v6; // r4
  int v7; // r0
  int v8; // r4
  int v9; // r4
  int v10; // r4
  size_t v11; // r0
  int v12; // r0
  int v13; // r4
  int v14; // r4
  size_t v15; // r0
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  char cmdbuf[100]; // [sp+808h] [bp+800h] BYREF
  char commands[8195]; // [sp+86Ch] [bp+864h] BYREF
  char group; // [sp+286Fh] [bp+2867h]
  char *buf; // [sp+2870h] [bp+2868h]
  char *api_groups; // [sp+2874h] [bp+286Ch]
  int i; // [sp+2878h] [bp+2870h]
  bool did; // [sp+287Eh] [bp+2876h]
  bool addstar; // [sp+287Fh] [bp+2877h]
  char *cmd; // [sp+2880h] [bp+2878h]
  char *colon; // [sp+2884h] [bp+287Ch]
  char *next; // [sp+2888h] [bp+2880h]
  char *ptr; // [sp+288Ch] [bp+2884h]

  if ( opt_api_groups )
  {
    v0 = opt_api_groups;
  }
  else
  {
    v0 = (char *)BLANK;
  }

  api_groups = v0;
  v1 = strlen(v0);
  buf = (char *)cgmalloc(v1 + 1, "api-btm.c", "setup_groups", 4593);
  strcpy(buf, api_groups);
  next = buf;
  while ( next && *next )
  {
    ptr = next;
    next = strchr(next, 44);
    if ( next )
    {
      *next++ = 0;
    }

    if ( ptr[1] != 58 )
    {
      colon = strchr(ptr, 58);
      if ( colon )
      {
        *colon = 0;
      }

      snprintf(tmp42, 2048u, "API invalid group name '%s'", ptr);
      applog(3, tmp42, 1);
      quit(1);
    }

    group = toupper((unsigned __int8)*ptr);
    v2 = toupper((unsigned __int8)group);
    if ( v2 < toupper(65) || (v3 = toupper((unsigned __int8)group), v3 > toupper(90)) )
    {
      snprintf(tmp42, 2048u, "API invalid group name '%c'", (unsigned __int8)*ptr);
      applog(3, tmp42, 1);
      quit(1);
    }

    v4 = (unsigned __int8)group;
    if ( v4 == toupper(87) )
    {
      v5 = toupper(87);
      snprintf(tmp42, 2048u, "API group name can't be '%c'", v5);
      applog(3, tmp42, 1);
      quit(1);
    }

    v6 = (unsigned __int8)group;
    if ( v6 == toupper(82) )
    {
      v7 = toupper(82);
      snprintf(tmp42, 2048u, "API group name can't be '%c'", v7);
      applog(3, tmp42, 1);
      quit(1);
    }

    v8 = toupper((unsigned __int8)group);
    if ( apigroups[v8 - toupper(65)].commands )
    {
      snprintf(tmp42, 2048u, "API duplicate group name '%c'", (unsigned __int8)*ptr);
      applog(3, tmp42, 1);
      quit(1);
    }

    ptr += 2;
    strcpy(commands, "|");
    cmd = &commands[1];
    addstar = 0;
    while ( ptr && *ptr )
    {
      colon = strchr(ptr, 58);
      if ( colon )
      {
        *colon++ = 0;
      }

      if ( !strcmp(ptr, "*") )
      {
        addstar = 1;
      }
      else
      {
        did = 0;
        for ( i = 0; cmds[i].name; ++i )
        {
          if ( !strcasecmp(ptr, cmds[i].name) )
          {
            did = 1;
            break;
          }
        }

        if ( !did )
        {
          snprintf(tmp42, 2048u, "API unknown command '%s' in group '%c'", ptr, (unsigned __int8)group);
          applog(3, tmp42, 1);
          quit(1);
        }

        sprintf(cmdbuf, "|%s|", cmds[i].name);
        if ( !strstr(commands, cmdbuf) )
        {
          strcpy(cmd, cmds[i].name);
          cmd += strlen(cmds[i].name);
          *cmd++ = SEPARATOR[0];
          *cmd = 0;
        }
      }

      ptr = colon;
    }

    if ( addstar )
    {
      for ( i = 0; cmds[i].name; ++i )
      {
        if ( !cmds[i].iswritemode )
        {
          sprintf(cmdbuf, "|%s|", cmds[i].name);
          if ( !strstr(commands, cmdbuf) )
          {
            strcpy(cmd, cmds[i].name);
            cmd += strlen(cmds[i].name);
            *cmd++ = SEPARATOR[0];
            *cmd = 0;
          }
        }
      }
    }

    v9 = toupper((unsigned __int8)group);
    v10 = v9 - toupper(65);
    v11 = strlen(commands);
    apigroups[v10].commands = (char *)cgmalloc(v11 + 1, "api-btm.c", "setup_groups", 4695);
    ptr = apigroups[v10].commands;
    strcpy(ptr, commands);
  }

  strcpy(commands, "|");
  cmd = &commands[1];
  for ( i = 0; cmds[i].name; ++i )
  {
    if ( !cmds[i].iswritemode )
    {
      strcpy(cmd, cmds[i].name);
      cmd += strlen(cmds[i].name);
      *cmd++ = SEPARATOR[0];
      *cmd = 0;
    }
  }

  v12 = toupper(82);
  v13 = toupper(v12);
  v14 = v13 - toupper(65);
  v15 = strlen(commands);
  apigroups[v14].commands = (char *)cgmalloc(v15 + 1, "api-btm.c", "setup_groups", 4715);
  ptr = apigroups[v14].commands;
  strcpy(ptr, commands);
  free(buf);
}
