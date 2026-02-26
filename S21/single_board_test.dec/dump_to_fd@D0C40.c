int __fastcall dump_to_fd(const char *buffer, size_t size, void *data)
{
  if ( write(*(_DWORD *)data, buffer, size) == size )
  {
    return 0;
  }
  else
  {
    return -1;
  }
}
