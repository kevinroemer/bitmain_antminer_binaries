void __cdecl ascidentify(io_data *io_data, int c, char *param, bool isjson, char group)
{
  device_drv *drv; // [sp+1Ch] [bp-18h]
  cgpu_info *cgpu; // [sp+20h] [bp-14h]
  int dev; // [sp+24h] [bp-10h]
  int id; // [sp+28h] [bp-Ch]
  int numasc; // [sp+2Ch] [bp-8h]

  numasc = numascs();
  if ( numasc )
  {
    if ( param && *param )
    {
      id = atoi(param);
      if ( id >= 0 && id < numasc && (dev = ascdevice(id), dev >= 0) )
      {
        cgpu = get_devices(dev);
        drv = cgpu->drv;
        if ( drv->identify_device )
        {
          drv->identify_device(cgpu);
          message(io_data, 113, id, nullptr, isjson);
        }
        else
        {
          message(io_data, 114, id, nullptr, isjson);
        }
      }
      else
      {
        message(io_data, 107, id, nullptr, isjson);
      }
    }
    else
    {
      message(io_data, 15, 0, nullptr, isjson);
    }
  }
  else
  {
    message(io_data, 105, 0, nullptr, isjson);
  }
}
