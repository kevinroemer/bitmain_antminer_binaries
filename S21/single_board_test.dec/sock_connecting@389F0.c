bool sock_connecting()
{
  return *_errno_location() == 115;
}
