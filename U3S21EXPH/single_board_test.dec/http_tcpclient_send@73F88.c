int __cdecl http_tcpclient_send(int socket, const char *buff, int size)
{
  ssize_t tmpres; // [sp+10h] [bp+10h]
  int sent; // [sp+14h] [bp+14h]

  for ( sent = 0; sent < size; sent += tmpres )
  {
    tmpres = sub_4B4D4(socket, &buff[sent], size - sent, 0);
    if ( tmpres == -1 )
    {
      return -1;
    }
  }

  return sent;
}
