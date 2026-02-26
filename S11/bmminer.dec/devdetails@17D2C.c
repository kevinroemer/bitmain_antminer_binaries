int __fastcall devdetails(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v7; // r10
  _DWORD *v8; // r11
  int devices; // r5
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  const char *v14; // r3
  _DWORD *v15; // r0
  const char *v16; // r3
  _DWORD *v17; // r0
  const char *v18; // r3
  char **v19; // r0
  _BOOL4 v20; // r3
  int v21; // [sp+Ch] [bp-8h] BYREF

  if ( !total_devices )
  {
    return message((unsigned int *)a1, 10, 0, 0, a4);
  }

  result = message((unsigned int *)a1, 69, 0, 0, a4);
  if ( !a4 )
  {
    v21 = 0;
    if ( total_devices <= 0 )
    {
      return result;
    }

    v7 = 0;
    goto LABEL_xD68;
  }

  result = io_add((unsigned int *)a1, ",\"DEVDETAILS\":[");
  v21 = 0;
  v7 = result;
  if ( total_devices > 0 )
  {
LABEL_xD68:
    v8 = nullptr;
    result = 0;
    do
    {
      devices = get_devices(result);
      v10 = api_add_data_full(v8, "DEVDETAILS", 6, (const char *)&v21, 0);
      v11 = api_add_data_full(v10, "Name", 1, *(const char **)(*(_DWORD *)(devices + 4) + 8), 0);
      v12 = api_add_data_full(v11, "ID", 6, (const char *)(devices + 8), 0);
      v13 = api_add_data_full(v12, "Driver", 1, *(const char **)(*(_DWORD *)(devices + 4) + 4), 0);
      v14 = *(const char **)(devices + 168);
      if ( !v14 )
      {
        v14 = &byte_609EC;
      }

      v15 = api_add_data_full(v13, "Kernel", 2, v14, 0);
      v16 = *(const char **)(devices + 12);
      if ( !v16 )
      {
        v16 = &byte_609EC;
      }

      v17 = api_add_data_full(v15, "Model", 2, v16, 0);
      v18 = *(const char **)(devices + 16);
      if ( !v18 )
      {
        v18 = &byte_609EC;
      }

      v19 = (char **)api_add_data_full(v17, "Device Path", 2, v18, 0);
      v20 = a4;
      if ( a4 )
      {
        v20 = v21 > 0;
      }

      v8 = (_DWORD *)print_data((unsigned int *)a1, v19, a4, v20);
      result = ++v21;
    }
    while ( v21 < total_devices );
  }

  if ( v7 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
