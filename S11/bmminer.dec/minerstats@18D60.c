int __fastcall minerstats(int a1, int a2, int a3, int a4)
{
  _DWORD *v6; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  char **v9; // r0
  int result; // r0
  int v11; // r4
  int v12; // r8
  int v13; // r5
  int v14; // r3
  int (*v15)(void); // r6
  int v16; // r0
  int v17; // r5
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  char **v21; // r0
  int v22; // [sp+Ch] [bp-20h]
  char s[24]; // [sp+14h] [bp-18h] BYREF

  message((unsigned int *)a1, 70, 0, 0, a4);
  if ( !a4 )
  {
    v6 = api_add_data_full(nullptr, "BMMiner", 1, "2.0.0", 0);
    v7 = api_add_data_full(v6, "Miner", 1, g_miner_version, 0);
    v8 = api_add_data_full(v7, "CompileTime", 1, g_miner_compiletime, 0);
    v9 = (char **)api_add_data_full(v8, "Type", 1, g_miner_type, 0);
    result = print_data((unsigned int *)a1, v9, 0, 0);
    if ( total_devices <= 0 )
    {
      return result;
    }

    v22 = 0;
    goto LABEL_xDFC;
  }

  v17 = io_add((unsigned int *)a1, ",\"STATS\":[");
  v18 = api_add_data_full(nullptr, "BMMiner", 1, "2.0.0", 0);
  v19 = api_add_data_full(v18, "Miner", 1, g_miner_version, 0);
  v20 = api_add_data_full(v19, "CompileTime", 1, g_miner_compiletime, 0);
  v21 = (char **)api_add_data_full(v20, "Type", 1, g_miner_type, 0);
  result = print_data((unsigned int *)a1, v21, 1, 0);
  v22 = v17;
  if ( total_devices > 0 )
  {
LABEL_xDFC:
    v11 = 0;
    v12 = 0;
    do
    {
      result = get_devices(v11);
      v13 = result;
      if ( result )
      {
        v14 = *(_DWORD *)(result + 4);
        if ( v14 )
        {
          v15 = *(int (**)(void))(v14 + 28);
          if ( v15 )
          {
            v16 = v15();
            v14 = *(_DWORD *)(v13 + 4);
            v15 = (int (*)(void))v16;
          }

          sprintf(s, "%s%d", *(const char **)(v14 + 8), *(_DWORD *)(v13 + 8));
          result = itemstats_isra_17((unsigned int *)a1, v12, s, (const char *)(v13 + 292), (int)v15, a4);
          v12 = result;
        }
      }

      ++v11;
    }
    while ( total_devices > v11 );
  }

  if ( v22 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
