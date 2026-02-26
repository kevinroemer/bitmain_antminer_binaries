void __cdecl ascset(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  char *v6; // r3
  char buf[8192]; // [sp+18h] [bp+10h] BYREF
  char *ret; // [sp+2018h] [bp+2010h]
  device_drv *drv; // [sp+201Ch] [bp+2014h]
  cgpu_info *cgpu; // [sp+2020h] [bp+2018h]
  int dev; // [sp+2024h] [bp+201Ch]
  int id; // [sp+2028h] [bp+2020h]
  int numasc; // [sp+202Ch] [bp+2024h]
  char *set; // [sp+2030h] [bp+2028h]
  char *opt; // [sp+2034h] [bp+202Ch]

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
