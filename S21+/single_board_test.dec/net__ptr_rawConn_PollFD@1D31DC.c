// net.(*rawConn).PollFD
internal_poll_FD *__gostk net__ptr_rawConn_PollFD(net_rawConn_1 *c)
{
  if ( c && c->fd )
  {
    return &c->fd->pfd;
  }
  else
  {
    return nullptr;
  }
}
