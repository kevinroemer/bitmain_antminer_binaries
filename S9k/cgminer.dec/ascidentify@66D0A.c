void __cdecl ascidentify(io_data *io_data, int c, char *param, bool isjson, char group)
{
  device_drv *drv; // [sp+1Ch] [bp+14h]
  cgpu_info *cgpu; // [sp+20h] [bp+18h]
  int dev; // [sp+24h] [bp+1Ch]
  int id; // [sp+28h] [bp+20h]
  int numasc; // [sp+2Ch] [bp+24h]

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
