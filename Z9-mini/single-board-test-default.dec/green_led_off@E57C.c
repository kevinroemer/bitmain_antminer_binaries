ssize_t green_led_off()
{
  return write(green_led_fd, "0", 1u);
}
