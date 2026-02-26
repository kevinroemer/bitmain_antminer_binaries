ssize_t __fastcall read_key(char *value)
{
  ssize_t result; // r0

  lseek(key_fd, 0, 0);
  result = read(key_fd, value, 1u);
  if ( result != 1 )
  {
    printf("%s: can't read out key value\n", "read_key");
    return -1;
  }

  return result;
}
