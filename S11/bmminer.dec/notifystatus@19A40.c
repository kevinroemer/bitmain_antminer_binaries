int __fastcall notifystatus(unsigned int *a1, int a2, int a3, int a4)
{
  int v5; // r2
  const char *v6; // r7
  int v8; // r6
  unsigned int v9; // r2
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r0
  _DWORD *v24; // r0
  char **v25; // r0
  _BOOL4 v26; // r3
  int v28; // [sp+Ch] [bp-4h] BYREF

  v5 = *(_DWORD *)(a3 + 244);
  v6 = "None";
  v8 = a4;
  v28 = a2;
  if ( v5 )
  {
    v9 = *(_DWORD *)(a3 + 248);
    if ( v9 > 8 )
    {
      v6 = (const char *)34324;
    }
    else
    {
      a4 = 30956;
    }

    if ( v9 > 8 )
    {
      HIWORD(v6) = 5;
    }
    else
    {
      HIWORD(a4) = 5;
    }

    if ( v9 <= 8 )
    {
      v6 = *(const char **)(a4 + 4 * v9 + 112);
    }
  }

  v10 = api_add_data_full(nullptr, "NOTIFY", 6, (const char *)&v28, 0);
  v11 = api_add_data_full(v10, "Name", 1, *(const char **)(*(_DWORD *)(a3 + 4) + 8), 0);
  v12 = api_add_data_full(v11, "ID", 6, (const char *)(a3 + 8), 0);
  v13 = api_add_data_full(v12, "Last Well", 16, (const char *)(a3 + 240), 0);
  v14 = api_add_data_full(v13, "Last Not Well", 16, (const char *)(a3 + 244), 0);
  v15 = api_add_data_full(v14, "Reason Not Well", 1, v6, 0);
  v16 = api_add_data_full(v15, "*Thread Fail Init", 6, (const char *)(a3 + 252), 0);
  v17 = api_add_data_full(v16, "*Thread Zero Hash", 6, (const char *)(a3 + 256), 0);
  v18 = api_add_data_full(v17, "*Thread Fail Queue", 6, (const char *)(a3 + 260), 0);
  v19 = api_add_data_full(v18, "*Dev Sick Idle 60s", 6, (const char *)(a3 + 264), 0);
  v20 = api_add_data_full(v19, "*Dev Dead Idle 600s", 6, (const char *)(a3 + 268), 0);
  v21 = api_add_data_full(v20, "*Dev Nostart", 6, (const char *)(a3 + 272), 0);
  v22 = api_add_data_full(v21, "*Dev Over Heat", 6, (const char *)(a3 + 276), 0);
  v23 = api_add_data_full(v22, "*Dev Thermal Cutoff", 6, (const char *)(a3 + 280), 0);
  v24 = api_add_data_full(v23, "*Dev Comms Error", 6, (const char *)(a3 + 284), 0);
  v25 = (char **)api_add_data_full(v24, "*Dev Throttle", 6, (const char *)(a3 + 288), 0);
  v26 = v8;
  if ( v8 )
  {
    v26 = v28 > 0;
  }

  return print_data(a1, v25, v8, v26);
}
