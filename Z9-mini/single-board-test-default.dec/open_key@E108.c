int open_key()
{
  key_fd = open("/sys/class/gpio/gpio943/value", 2048);
  if ( key_fd < 0 )
  {
    puts("open key failed!!!");
  }

  return key_fd;
}
