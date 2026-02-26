ssize_t red_led_on()
{
  return write(red_led_fd, "1", 1u);
}
