int __fastcall read_key(char a1)
{
  _BYTE buf[5]; // [sp+7h] [bp+7h] BYREF
  ssize_t v4; // [sp+Ch] [bp+Ch]

  buf[0] = a1;
  v4 = 0;
  lseek(key_fd, 0, 0);
  v4 = read(key_fd, buf, 1u);
  if ( v4 == 1 )
  {
    return 1;
  }

  printf("%s: can't read out key value\n", "read_key");
  return -1;
}
