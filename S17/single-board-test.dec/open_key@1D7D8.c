int open_key()
{
  int result; // r0

  result = open("/sys/class/gpio/gpio943/value", 2048);
  key_fd = result;
  if ( result < 0 )
  {
    puts("open key failed!!!");
    return key_fd;
  }

  return result;
}
