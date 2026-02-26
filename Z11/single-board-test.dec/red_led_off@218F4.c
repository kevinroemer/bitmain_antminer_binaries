ssize_t red_led_off()
{
  return write(red_led_fd, "0", 1u);
}
