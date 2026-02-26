device_drv *__cdecl copy_drv(device_drv *drv)
{
  device_drv *copy; // [sp+14h] [bp+Ch]

  copy = (device_drv *)cgmalloc(120u, "cgminer.c", "copy_drv", 11179);
  cg_memcpy(copy, drv, 120u, "cgminer.c", "copy_drv", 11180);
  copy->copy = 1;
  return copy;
}
