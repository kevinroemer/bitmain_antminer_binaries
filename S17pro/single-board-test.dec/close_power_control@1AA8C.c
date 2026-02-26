void close_power_control()
{
  close(power_control_fd);
  j_puts("power control gpio closed!!!");
}
