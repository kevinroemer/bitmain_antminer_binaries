// net.(*rawListener).PollFD
internal_poll_FD *__gostk net__ptr_rawListener_PollFD(net_rawListener_0 *c)
{
  net_netFD_0 *fd; // r0

  fd = c->rawConn.fd;
  if ( !c->rawConn.fd )
  {
    return nullptr;
  }

  return &fd->pfd;
}
