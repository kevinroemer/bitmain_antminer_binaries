bool interrupted()
{
  return *_errno_location() == 4;
}
