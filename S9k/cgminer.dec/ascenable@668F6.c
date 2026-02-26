void __cdecl ascenable(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  int asc; // [sp+824h] [bp+814h]
  thr_info *thr; // [sp+828h] [bp+818h]
  cgpu_info *cgpu; // [sp+82Ch] [bp+81Ch]
  int dev; // [sp+830h] [bp+820h]
  int id; // [sp+834h] [bp+824h]
  int numasc; // [sp+838h] [bp+828h]
  int i; // [sp+83Ch] [bp+82Ch]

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
            "API: request to ascenable ascid %d device %d %s%u",
            id,
            dev,
            cgpu->drv->name,
            cgpu->device_id);
          applog(7, tmp42, 0);
        }

        if ( cgpu->deven == dev_enable::DEV_DISABLED )
        {
          for ( i = 0; i < mining_threads; ++i )
          {
            thr = get_thread(i);
            asc = thr->cgpu->cgminer_id;
            if ( asc == dev )
            {
              cgpu->deven = dev_enable::DEV_ENABLED;
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                snprintf(tmp42, 2048u, "API: Pushing sem post to thread %d", thr->id);
                applog(7, tmp42, 0);
              }

              cgsem_post(&thr->sem, "api-btm.c", "ascenable", 4075);
            }
          }

          message(io_data, 110, id, nullptr, isjson);
        }
        else
        {
          message(io_data, 108, id, nullptr, isjson);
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
