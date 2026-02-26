bool __fastcall BIO_socket_nbio(int a1)
{
  return BIO_socket_ioctl(a1, 21537u) == 0;
}
