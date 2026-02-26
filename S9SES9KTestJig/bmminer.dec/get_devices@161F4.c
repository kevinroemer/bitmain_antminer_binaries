cgpu_info *__cdecl get_devices(int id)
{
  cgpu_info *cgpu; // [sp+Ch] [bp+Ch]

  rd_lock_0(&devices_lock, "cgminer.c", "get_devices", 601);
  cgpu = devices[id];
  rd_unlock_0(&devices_lock, "cgminer.c", "get_devices", 603);
  return cgpu;
}
