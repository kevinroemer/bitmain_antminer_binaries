void setup_groups()
{
  char *v0; // r3
  size_t v1; // r0
  char *v2; // r3
  int v3; // r4
  int v4; // r4
  int v5; // r4
  int v6; // r0
  int v7; // r4
  int v8; // r0
  int v9; // r4
  char *v10; // r3
  char *v11; // r3
  char *v12; // r3
  uint32_t v13; // r5
  int v14; // r4
  int v15; // r4
  char *v16; // r3
  uint32_t v17; // r5
  int v18; // r0
  int v19; // r4
  int v20; // r4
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
  buf = (char *)cgmalloc(v1 + 1, "api-btm.c", "setup_groups", 4609);
  strcpy(buf, api_groups);
  next = buf;
  while ( next && *next )
  {
    ptr = next;
    next = strchr(next, 44);
    if ( next )
    {
      v2 = next++;
      *v2 = 0;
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
    v3 = toupper((unsigned __int8)group);
    if ( v3 < toupper(65) || (v4 = toupper((unsigned __int8)group), v4 > toupper(90)) )
    {
      snprintf(tmp42, 2048u, "API invalid group name '%c'", (unsigned __int8)*ptr);
      applog(3, tmp42, 1);
      quit(1);
    }

    v5 = (unsigned __int8)group;
    if ( v5 == toupper(87) )
    {
      v6 = toupper(87);
      snprintf(tmp42, 2048u, "API group name can't be '%c'", v6);
      applog(3, tmp42, 1);
      quit(1);
    }

    v7 = (unsigned __int8)group;
    if ( v7 == toupper(82) )
    {
      v8 = toupper(82);
      snprintf(tmp42, 2048u, "API group name can't be '%c'", v8);
      applog(3, tmp42, 1);
      quit(1);
    }

    v9 = toupper((unsigned __int8)group);
    if ( apigroups[v9 - toupper(65)].commands )
    {
      snprintf(tmp42, 2048u, "API duplicate group name '%c'", (unsigned __int8)*ptr);
      applog(3, tmp42, 1);
      quit(1);
    }

    ptr += 2;
    cmd = &commands[1];
    strcpy(commands, "|");
    addstar = 0;
    while ( ptr && *ptr )
    {
      colon = strchr(ptr, 58);
      if ( colon )
      {
        v10 = colon++;
        *v10 = 0;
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
          v11 = cmd++;
          *v11 = 124;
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
            v12 = cmd++;
            *v12 = 124;
            *cmd = 0;
          }
        }
      }
    }

    v13 = strlen(commands) + 1;
    v14 = toupper((unsigned __int8)group);
    v15 = v14 - toupper(65);
    apigroups[v15].commands = (char *)cgmalloc(v13, "api-btm.c", "setup_groups", 4711);
    ptr = apigroups[v15].commands;
    strcpy(ptr, commands);
  }

  cmd = &commands[1];
  strcpy(commands, "|");
  for ( i = 0; cmds[i].name; ++i )
  {
    if ( !cmds[i].iswritemode )
    {
      strcpy(cmd, cmds[i].name);
      cmd += strlen(cmds[i].name);
      v16 = cmd++;
      *v16 = 124;
      *cmd = 0;
    }
  }

  v17 = strlen(commands) + 1;
  v18 = toupper(82);
  v19 = toupper(v18);
  v20 = v19 - toupper(65);
  apigroups[v20].commands = (char *)cgmalloc(v17, "api-btm.c", "setup_groups", 4731);
  ptr = apigroups[v20].commands;
  strcpy(ptr, commands);
  free(buf);
}
