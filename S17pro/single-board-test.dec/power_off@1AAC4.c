void power_off()
{
  j_write(power_control_fd, "1", 1u);
}
