_DWORD *__fastcall api_add_data_full(_DWORD *a1, const char *a2, int a3, const char *a4, char a5)
{
  _DWORD *v9; // r4
  char *v10; // r0
  int v11; // r3
  _DWORD *result; // r0
  _DWORD *v13; // r0
  int v14; // r3
  _QWORD *v15; // r0
  __int64 v16; // r2
  _WORD *v17; // r0
  __int16 v18; // r3
  size_t v19; // r7
  void *v20; // r0
  _DWORD *v21; // r0
  int v22; // r3
  _BYTE *v23; // r0
  char v24; // r3
  _DWORD *v25; // r0
  int v26; // r1
  _DWORD *v27; // r2
  int v28; // r0
  _BYTE *v29; // r0
  char v30; // r3
  char v31[2052]; // [sp+0h] [bp-804h] BYREF

  v9 = malloc(24u);
  v10 = _strdup(a2);
  *v9 = a3;
  v9[1] = v10;
  if ( a1 )
  {
    v11 = a1[4];
    v9[5] = a1;
    a1[4] = v9;
    v9[4] = v11;
    *(_DWORD *)(v11 + 20) = v9;
  }
  else
  {
    v9[4] = v9;
    a1 = v9;
    v9[5] = v9;
  }

  *((_BYTE *)v9 + 12) = a5;
  if ( a4 )
  {
    if ( a5 )
    {
      switch ( a3 )
      {
        case 0:
        case 1:
        case 2:
          v19 = strlen(a4) + 1;
          v20 = malloc(v19);
          v9[2] = v20;
          memcpy(v20, a4, v19);
          return a1;

        case 3:
          v29 = malloc(4u);
          v30 = *a4;
          v9[2] = v29;
          *v29 = v30;
          return a1;

        case 4:
        case 5:
          v17 = malloc(4u);
          v18 = *(_WORD *)a4;
          v9[2] = v17;
          *v17 = v18;
          return a1;

        case 6:
        case 7:
        case 8:
        case 9:
        case 16:
          v13 = malloc(4u);
          v14 = *(_DWORD *)a4;
          v9[2] = v13;
          *v13 = v14;
          result = a1;
          break;

        case 10:
        case 11:
        case 12:
        case 13:
        case 17:
        case 18:
        case 20:
        case 21:
        case 23:
        case 24:
        case 25:
          v15 = malloc(8u);
          v16 = *(_QWORD *)a4;
          v9[2] = v15;
          *v15 = v16;
          return a1;

        case 14:
          v23 = malloc(1u);
          v24 = *a4;
          v9[2] = v23;
          *v23 = v24;
          return a1;

        case 15:
          v25 = malloc(8u);
          v26 = *((_DWORD *)a4 + 1);
          v27 = v25;
          v28 = *(_DWORD *)a4;
          v9[2] = v27;
          *v27 = v28;
          v27[1] = v26;
          return a1;

        case 19:
        case 22:
        case 26:
          v21 = malloc(4u);
          v22 = *(_DWORD *)a4;
          v9[2] = v21;
          *v21 = v22;
          return a1;

        default:
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            snprintf(v31, 2048u, "API: unknown1 data type %d ignored", a3);
            applog(3, v31, 0);
          }

          v9[2] = "Unknown";
          *v9 = 1;
          *((_BYTE *)v9 + 12) = 0;
          return a1;
      }

      return result;
    }
  }
  else
  {
    *((_BYTE *)v9 + 12) = 0;
    a4 = "(null)";
    *v9 = 2;
  }

  v9[2] = a4;
  return a1;
}
