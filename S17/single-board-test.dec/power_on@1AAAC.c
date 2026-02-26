void power_on()
{
  j_write(power_control_fd, "0", 1u);
}
