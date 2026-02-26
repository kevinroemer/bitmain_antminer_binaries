void __cdecl devdetails(io_data *io_data, int c, char *param, bool isjson, char group)
{
  const char *kname; // r2
  char *name; // r2
  char *device_path; // r2
  bool v8; // r3
  int i; // [sp+18h] [bp+10h] BYREF
  cgpu_info *cgpu; // [sp+1Ch] [bp+14h]
  bool io_open; // [sp+23h] [bp+1Bh]
  api_data *root; // [sp+24h] [bp+1Ch]

  root = nullptr;
  io_open = 0;
  if ( total_devices )
  {
    message(io_data, 69, 0, nullptr, isjson);
    if ( isjson )
    {
      io_open = io_add(io_data, ",\"DEVDETAILS\":[");
    }

    for ( i = 0; i < total_devices; ++i )
    {
      cgpu = get_devices(i);
      root = api_add_int(root, "DEVDETAILS", &i, 0);
      root = api_add_string(root, "Name", cgpu->drv->name, 0);
      root = api_add_int(root, "ID", &cgpu->device_id, 0);
      root = api_add_string(root, "Driver", cgpu->drv->dname, 0);
      kname = cgpu->kname;
      if ( !kname )
      {
        kname = BLANK;
      }

      root = api_add_const(root, "Kernel", kname, 0);
      if ( cgpu->name )
      {
        name = cgpu->name;
      }
      else
      {
        name = (char *)BLANK;
      }

      root = api_add_const(root, "Model", name, 0);
      if ( cgpu->device_path )
      {
        device_path = cgpu->device_path;
      }
      else
      {
        device_path = (char *)BLANK;
      }

      root = api_add_const(root, "Device Path", device_path, 0);
      v8 = isjson && i > 0;
      root = print_data(io_data, root, isjson, v8);
    }

    if ( isjson && io_open )
    {
      io_close(io_data);
    }
  }
  else
  {
    message(io_data, 10, 0, nullptr, isjson);
  }
}
