int __fastcall apiversion(int a1, int a2, int a3, int a4)
{
  int v6; // r6
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r0
  _DWORD *v10; // r0
  char **v11; // r0
  int result; // r0
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  char **v17; // r1

  message((unsigned int *)a1, 22, 0, 0, a4);
  if ( a4 )
  {
    v6 = io_add((unsigned int *)a1, ",\"VERSION\":[");
    v7 = api_add_data_full(nullptr, "BMMiner", 1, "2.0.0", 0);
    v8 = api_add_data_full(v7, "API", 2, "3.1", 0);
    v9 = api_add_data_full(v8, "Miner", 1, g_miner_version, 0);
    v10 = api_add_data_full(v9, "CompileTime", 1, g_miner_compiletime, 0);
    v11 = (char **)api_add_data_full(v10, "Type", 1, g_miner_type, 0);
    result = print_data((unsigned int *)a1, v11, 1, 0);
    if ( v6 )
    {
      *(_BYTE *)(a1 + 13) = 1;
    }
  }
  else
  {
    io_add((unsigned int *)a1, "VERSION,");
    v13 = api_add_data_full(nullptr, "BMMiner", 1, "2.0.0", 0);
    v14 = api_add_data_full(v13, "API", 2, "3.1", 0);
    v15 = api_add_data_full(v14, "Miner", 1, g_miner_version, 0);
    v16 = api_add_data_full(v15, "CompileTime", 1, g_miner_compiletime, 0);
    v17 = (char **)api_add_data_full(v16, "Type", 1, g_miner_type, 0);
    return print_data((unsigned int *)a1, v17, 0, 0);
  }

  return result;
}
