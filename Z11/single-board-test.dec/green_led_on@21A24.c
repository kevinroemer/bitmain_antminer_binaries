ssize_t green_led_on()
{
  return write(green_led_fd, "1", 1u);
}
