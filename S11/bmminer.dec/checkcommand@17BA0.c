int __fastcall checkcommand(int a1, int a2, char *s2, int a4, unsigned __int8 a5)
{
  const char *v8; // r0
  _UNKNOWN **v9; // r4
  const char *v10; // t1
  const __int32_t **v11; // r0
  __int32_t v12; // r3
  _BOOL4 v13; // r4
  int v14; // r5
  _DWORD *v15; // r0
  const char *v16; // r3
  int result; // r0
  char **v18; // r0
  char s[100]; // [sp+Ch] [bp-64h] BYREF

  if ( !s2 || !*s2 )
  {
    return message((unsigned int *)a1, 71, 0, 0, a4);
  }

  v8 = (const char *)cmds;
  if ( cmds )
  {
    v9 = &cmds;
    while ( strcmp(v8, s2) )
    {
      v10 = (const char *)v9[3];
      v9 += 3;
      v8 = v10;
      if ( !v10 )
      {
        goto LABEL_xC8E;
      }
    }

    sprintf(s, "|%s|", s2);
    v11 = _ctype_toupper_loc();
    v12 = (*v11)[a5];
    v13 = v12 == (*v11)[87] || strstr(*((const char **)&apigroups + v12 - (*v11)[65]), s) != nullptr;
    message((unsigned int *)a1, 72, 0, 0, a4);
    if ( a4 )
    {
      v14 = io_add((unsigned int *)a1, ",\"CHECK\":[");
    }
    else
    {
      v14 = io_add((unsigned int *)a1, "CHECK,");
    }

    v15 = api_add_data_full(nullptr, "Exists", 2, "Y", 0);
    v16 = "Y";
    if ( !v13 )
    {
      v16 = "N";
    }
  }
  else
  {
LABEL_xC8E:
    message((unsigned int *)a1, 72, 0, 0, a4);
    if ( a4 )
    {
      v14 = io_add((unsigned int *)a1, ",\"CHECK\":[");
    }
    else
    {
      v14 = io_add((unsigned int *)a1, "CHECK,");
    }

    v15 = api_add_data_full(nullptr, "Exists", 2, "N", 0);
    v16 = "N";
  }

  v18 = (char **)api_add_data_full(v15, "Access", 2, v16, 0);
  result = print_data((unsigned int *)a1, v18, a4, 0);
  if ( (a4 & v14) != 0 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
