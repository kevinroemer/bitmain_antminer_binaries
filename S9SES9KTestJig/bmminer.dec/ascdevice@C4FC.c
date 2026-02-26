int __cdecl ascdevice(int ascid)
{
  int i; // [sp+8h] [bp+8h]
  int count; // [sp+Ch] [bp+Ch]

  count = 0;
  rd_lock(&devices_lock, "api-btm.c", "ascdevice", 1394);
  for ( i = 0; ; ++i )
  {
    if ( i >= total_devices )
    {
      rd_unlock(&devices_lock, "api-btm.c", "ascdevice", 1402);
      return -1;
    }

    if ( devices[i]->drv->drv_id == drv_driver::DRIVER_bitmain )
    {
      ++count;
    }

    if ( devices[i]->drv->drv_id == drv_driver::DRIVER_bitmain_soc )
    {
      ++count;
    }

    if ( ascid + 1 == count )
    {
      break;
    }
  }

  rd_unlock(&devices_lock, "api-btm.c", "ascdevice", 1407);
  return i;
}
