int __cdecl ascdevice(int ascid)
{
  int i; // [sp+8h] [bp+8h]
  int count; // [sp+Ch] [bp+Ch]

  count = 0;
  rd_lock_1(&devices_lock, "api-btm.c", "ascdevice", 1394);
  for ( i = 0; ; ++i )
  {
    if ( i >= total_devices )
    {
      rd_unlock_1(&devices_lock, "api-btm.c", "ascdevice", 1402);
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

    if ( count == ascid + 1 )
    {
      break;
    }
  }

  rd_unlock_1(&devices_lock, "api-btm.c", "ascdevice", 1407);
  return i;
}
