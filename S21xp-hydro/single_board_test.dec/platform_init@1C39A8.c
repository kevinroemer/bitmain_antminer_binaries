int32_t platform_init()
{
  int v0; // r5
  bitmain_sys_capability_t *v2; // r0
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v0 = 0;
  if ( platform_inited )
  {
    return v0;
  }

  if ( fpga_init() )
  {
    v0 = -1;
    strcpy(tmp42, "fpga init failed\n");
    applog(0, tmp42, 0);
    return v0;
  }

  if ( gpio_init() )
  {
    v0 = -2;
    strcpy(tmp42, "gpio init failed\n");
    applog(0, tmp42, 0);
    return v0;
  }

  v2 = (bitmain_sys_capability_t *)memset(&capability, 0, sizeof(capability));
  check_hotplug_realtime(v2);
  platform_inited = 1;
  fan_init();
  ui_init();
  uart_init();
  return 0;
}
