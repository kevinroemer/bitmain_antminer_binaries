int __fastcall message(unsigned int *a1, int a2, int a3, int a4, unsigned __int8 a5)
{
  int v8; // r2
  int *v9; // r3
  int v10; // r1
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r7
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  char **v16; // r0
  int result; // r0
  int v18; // r1
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  char *v21; // r2
  const char *v22; // r1
  char v23[8]; // [sp+Ch] [bp-200Ch] BYREF
  int v24; // [sp+14h] [bp-2004h] BYREF
  char s[8168]; // [sp+18h] [bp-2000h] BYREF

  *(_DWORD *)v23 = a2;
  if ( a5 )
  {
    io_add(a1, "{\"STATUS\":[");
  }

  v8 = codes[0];
  if ( codes[0] == 4 )
  {
LABEL_xC42:
    v11 = api_add_data_full(nullptr, "STATUS", 1, "F", 0);
    v12 = api_add_data_full(v11, "When", 16, (const char *)&when, 0);
    v24 = -1;
    v13 = api_add_data_full(v12, "Code", 6, (const char *)&v24, 0);
    sprintf(s, "%d", *(_DWORD *)v23);
    v14 = v13;
    goto LABEL_xCA2;
  }

  if ( *(_DWORD *)v23 != dword_7D0C4 )
  {
    v9 = codes;
    v10 = 0;
    while ( 1 )
    {
      v8 = v9[4];
      ++v10;
      v9 += 4;
      if ( v8 == 4 )
      {
        goto LABEL_xC42;
      }

      if ( v9[1] == *(_DWORD *)v23 )
      {
        goto LABEL_xCF0;
      }
    }
  }

  v10 = 0;

LABEL_xCF0:
  switch ( v8 )
  {
    case 2:
      LOBYTE(v24) = 73;
      break;

    case 3:
      LOBYTE(v24) = 83;
      break;

    case 1:
      LOBYTE(v24) = 87;
      break;

    default:
      LOBYTE(v24) = 69;
      break;
  }

  v18 = 4 * v10;
  BYTE1(v24) = 0;
  switch ( codes[v18 + 2] )
  {
    case 0:
    case 1:
    case 2:
    case 14:
      sprintf(s, (const char *)codes[v18 + 3], a3);
      break;

    case 5:
      sprintf(s, (const char *)codes[v18 + 3], total_pools);
      break;

    case 6:
      sprintf(s, (const char *)codes[v18 + 3], a3, total_pools - 1);
      break;

    case 7:
      sprintf(s, (const char *)codes[v18 + 3]);
      break;

    case 8:
      sprintf(s, (const char *)codes[v18 + 3], "command");
      break;

    case 9:
      sprintf(s, (const char *)codes[v18 + 3], a3, *(_DWORD *)(*(_DWORD *)(pools + 4 * a3) + 164));
      break;

    case 10:
      sprintf(s, (const char *)codes[v18 + 3], a4);
      break;

    case 11:
      sprintf(s, (const char *)codes[v18 + 3], a3, a4);
      break;

    case 12:
      v21 = "true";
      v22 = (const char *)codes[v18 + 3];
      if ( !a3 )
      {
        v21 = "false";
      }

      sprintf(s, v22, v21, "false");
      break;

    case 13:
      sprintf(s, (const char *)codes[v18 + 3], a4, a3);
      break;

    default:
      strcpy(s, (const char *)codes[v18 + 3]);
      break;
  }

  v19 = api_add_data_full(nullptr, "STATUS", 1, (const char *)&v24, 0);
  v20 = api_add_data_full(v19, "When", 16, (const char *)&when, 0);
  v14 = api_add_data_full(v20, "Code", 6, v23, 0);

LABEL_xCA2:
  v15 = api_add_data_full(v14, "Msg", 0, s, 0);
  v16 = (char **)api_add_data_full(v15, "Description", 0, (const char *)opt_api_description, 0);
  result = print_data(a1, v16, a5, 0);
  if ( a5 )
  {
    return io_add(a1, (char *)&word_5E060);
  }

  return result;
}
