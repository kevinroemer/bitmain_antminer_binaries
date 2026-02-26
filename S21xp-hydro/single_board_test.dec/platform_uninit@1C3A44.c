void platform_uninit()
{
  if ( platform_inited )
  {
    uart_uninit();
    fpga_uninit();
    fan_uninit();
    ui_uninit();
    gpio_uninit();
    platform_inited = 0;
  }
}
