void __cdecl ascdisable(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char tmp42[2048]; // [sp+20h] [bp+10h] BYREF
  cgpu_info *cgpu; // [sp+820h] [bp+810h]
  int dev; // [sp+824h] [bp+814h]
  int id; // [sp+828h] [bp+818h]
  int numasc; // [sp+82Ch] [bp+81Ch]

  numasc = numascs();
  if ( numasc )
  {
    if ( param && *param )
    {
      id = atoi(param);
      if ( id >= 0 && id < numasc && (dev = ascdevice(id), dev >= 0) )
      {
        cgpu = get_devices(dev);
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(
            tmp42,
            2048u,
            "API: request to ascdisable ascid %d device %d %s%u",
            id,
            dev,
            cgpu->drv->name,
            cgpu->device_id);
          applog(7, tmp42, 0);
        }

        if ( cgpu->deven == dev_enable::DEV_DISABLED )
        {
          message(io_data, 109, id, nullptr, isjson);
        }
        else
        {
          cgpu->deven = dev_enable::DEV_DISABLED;
          message(io_data, 111, id, nullptr, isjson);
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
