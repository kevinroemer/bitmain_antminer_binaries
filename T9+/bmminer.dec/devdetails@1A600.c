void __fastcall devdetails(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r6
  _BOOL4 v7; // r9
  api_data *v8; // r10
  int v9; // r0
  cgpu_info *devices; // r4
  api_data *v11; // r0
  api_data *v12; // r0
  api_data *v13; // r0
  api_data *v14; // r0
  const char *kname; // r2
  api_data *v16; // r0
  const char *name; // r2
  api_data *v18; // r0
  const char *device_path; // r2
  api_data *v20; // r0
  bool v21; // r3
  int data; // [sp+Ch] [bp-4h] BYREF

  v5 = isjson;
  if ( total_devices )
  {
    message(io_data, 69, 0, nullptr, isjson);
    v7 = v5;
    if ( v5 )
    {
      v7 = io_add(io_data, ",\"DEVDETAILS\":[");
    }

    data = 0;
    if ( total_devices > 0 )
    {
      v8 = nullptr;
      v9 = 0;
      do
      {
        devices = get_devices(v9);
        v11 = api_add_int(v8, "DEVDETAILS", &data, 0);
        v12 = api_add_string(v11, "Name", devices->drv->name, 0);
        v13 = api_add_int(v12, (char *)"ID", &devices->device_id, 0);
        v14 = api_add_string(v13, "Driver", devices->drv->dname, 0);
        kname = devices->kname;
        if ( !kname )
        {
          kname = &byte_46BB8;
        }

        v16 = api_add_const(v14, "Kernel", kname, 0);
        name = devices->name;
        if ( !name )
        {
          name = &byte_46BB8;
        }

        v18 = api_add_const(v16, "Model", name, 0);
        device_path = devices->device_path;
        if ( !device_path )
        {
          device_path = &byte_46BB8;
        }

        v20 = api_add_const(v18, "Device Path", device_path, 0);
        v21 = v5;
        if ( v5 )
        {
          v21 = data > 0;
        }

        v8 = print_data(io_data, v20, v5, v21);
        v9 = ++data;
      }
      while ( data < total_devices );
    }

    if ( v7 )
    {
      io_data->close = 1;
    }
  }
  else
  {
    message(io_data, 10, 0, nullptr, isjson);
  }
}
