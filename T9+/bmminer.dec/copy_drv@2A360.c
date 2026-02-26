device_drv *__fastcall copy_drv(device_drv *drv)
{
  device_drv *v2; // r5

  v2 = (device_drv *)cgmalloc(120u, "cgminer.c", &_func___15270.__size[28], 11172);
  cg_memcpy(v2, drv, 120u, "cgminer.c", &_func___15270.__size[28], 11173);
  v2->copy = 1;
  return v2;
}
