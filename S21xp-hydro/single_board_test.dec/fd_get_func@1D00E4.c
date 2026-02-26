int __fastcall fd_get_func(int *fd)
{
  uint8_t c[5]; // [sp+7h] [bp-5h] BYREF

  if ( read(*fd, c, 1u) == 1 )
  {
    return c[0];
  }
  else
  {
    return -1;
  }
}
