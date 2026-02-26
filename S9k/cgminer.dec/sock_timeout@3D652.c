bool sock_timeout()
{
  return *_errno_location() == 110;
}
