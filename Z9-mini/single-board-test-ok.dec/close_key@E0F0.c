int close_key()
{
  close(key_fd);
  return puts("key closed!!!");
}
