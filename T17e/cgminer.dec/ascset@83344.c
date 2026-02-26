void __cdecl ascset(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  char *v6; // r3
  char buf[8192]; // [sp+18h] [bp-202Ch] BYREF
  char *ret; // [sp+2018h] [bp-2Ch]
  device_drv *drv; // [sp+201Ch] [bp-28h]
  cgpu_info *cgpu; // [sp+2020h] [bp-24h]
  int dev; // [sp+2024h] [bp-20h]
  int id; // [sp+2028h] [bp-1Ch]
  int numasc; // [sp+202Ch] [bp-18h]
  char *set; // [sp+2030h] [bp-14h]
  char *opt; // [sp+2034h] [bp-10h]

  numasc = numascs();
  if ( numasc )
  {
    if ( param && *param )
    {
      opt = strchr(param, 44);
      if ( opt )
      {
        v5 = opt++;
        *v5 = 0;
      }

      if ( opt && *opt )
      {
        id = atoi(param);
        if ( id >= 0 && id < numasc && (dev = ascdevice(id), dev >= 0) )
        {
          cgpu = get_devices(dev);
          drv = cgpu->drv;
          set = strchr(opt, 44);
          if ( set )
          {
            v6 = set++;
            *v6 = 0;
          }

          if ( drv->set_device )
          {
            ret = drv->set_device(cgpu, opt, set, buf);
            if ( ret )
            {
              if ( !strcasecmp(opt, "help") )
              {
                message(io_data, 118, id, ret, isjson);
              }
              else
              {
                message(io_data, 120, id, ret, isjson);
              }
            }
            else
            {
              message(io_data, 119, id, nullptr, isjson);
            }
          }
          else
          {
            message(io_data, 117, id, nullptr, isjson);
          }
        }
        else
        {
          message(io_data, 107, id, nullptr, isjson);
        }
      }
      else
      {
        message(io_data, 116, 0, nullptr, isjson);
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
