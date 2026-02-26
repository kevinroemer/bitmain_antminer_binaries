void mainboard_sensor_close()
{
  if ( g_sensor_fd )
  {
    iic_uninit(g_sensor_fd);
    g_sensor_fd = 0;
  }
}
