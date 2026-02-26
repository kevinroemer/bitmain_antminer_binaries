int __fastcall sub_4B498(struct pollfd *fds, nfds_t nfds, int timeout)
{
  return poll(fds, nfds, timeout);
}
