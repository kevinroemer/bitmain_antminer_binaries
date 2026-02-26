int __fastcall lcddisplay(int a1, int a2, int a3, int a4)
{
  int v6; // r8
  void *v7; // r0
  int v8; // r6
  _DWORD *v9; // r0
  _DWORD *v10; // r0
  _DWORD *v11; // r9
  _DWORD *v12; // r9
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  char **v15; // r1
  int result; // r0
  _DWORD *v17; // r0
  double v18; // [sp+8h] [bp-ACh] BYREF
  char s[32]; // [sp+10h] [bp-A4h] BYREF
  char v20[32]; // [sp+30h] [bp-84h] BYREF
  char v21[32]; // [sp+50h] [bp-64h] BYREF
  char v22[32]; // [sp+70h] [bp-44h] BYREF
  char v23[36]; // [sp+90h] [bp-24h] BYREF

  memset(s, 0, sizeof(s));
  v6 = a4;
  memset(v20, 0, sizeof(v20));
  memset(v21, 0, sizeof(v21));
  memset(v22, 0, sizeof(v22));
  v7 = memset(v23, 0, 32u);
  v8 = current_pool(v7);
  message((unsigned int *)a1, 7, 0, 0, a4);
  if ( a4 )
  {
    v6 = io_add((unsigned int *)a1, ",\"POOLS\":[");
  }

  *(_WORD *)s = 48;
  v18 = (total_mhashes_done - new_total_mhashes_done) / 1000.0 / (total_secs - new_total_secs);
  v9 = api_add_data_full(nullptr, "LCD", 1, s, 0);
  v10 = api_add_data_full(v9, "GHS5s", 17, (const char *)&g_displayed_rolling, 0);
  v11 = api_add_data_full(v10, "GHSavg", 17, (const char *)&v18, 0);
  sprintf(v20, "%d", g_max_fan);
  v12 = api_add_data_full(v11, "fan", 1, v20, 0);
  sprintf(v21, "%d", g_max_temp);
  v13 = api_add_data_full(v12, "temp", 1, v21, 0);
  if ( v8 )
  {
    v14 = api_add_data_full(v13, "pool", 1, *(const char **)(v8 + 164), 0);
    v15 = (char **)api_add_data_full(v14, "user", 1, *(const char **)(v8 + 172), 0);
  }
  else
  {
    strcpy(v22, "no");
    strcpy(v23, "no");
    v17 = api_add_data_full(v13, "pool", 1, v22, 0);
    v15 = (char **)api_add_data_full(v17, "user", 1, v23, 0);
  }

  result = print_data((unsigned int *)a1, v15, a4, a4);
  if ( v6 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
