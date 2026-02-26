void __cdecl bm174x_send_work(int fd, uint8_t *buf)
{
  bm174x_ioctl(fd, 2u, buf);
}
