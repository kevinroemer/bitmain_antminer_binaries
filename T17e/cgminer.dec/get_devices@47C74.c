cgpu_info *__cdecl get_devices(int id)
{
  cgpu_info *cgpu; // [sp+Ch] [bp-8h]

  rd_lock_0(&devices_lock, "cgminer.c", "get_devices", 607);
  cgpu = devices[id];
  rd_unlock_0(&devices_lock, "cgminer.c", "get_devices", 609);
  return cgpu;
}
