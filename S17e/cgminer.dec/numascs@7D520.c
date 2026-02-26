int numascs()
{
  int i; // [sp+0h] [bp-Ch]
  int count; // [sp+4h] [bp-8h]

  count = 0;
  rd_lock_1(&devices_lock, "api-btm.c", "numascs", 1380);
  for ( i = 0; i < total_devices; ++i )
  {
    if ( devices[i]->drv->drv_id == drv_driver::DRIVER_bitmain )
    {
      ++count;
    }

    if ( devices[i]->drv->drv_id == drv_driver::DRIVER_bitmain_soc )
    {
      ++count;
    }
  }

  rd_unlock_1(&devices_lock, "api-btm.c", "numascs", 1385);
  return count;
}
