int __fastcall ssl3_setup_buffers(_DWORD *a1)
{
  int result; // r0

  result = ssl3_setup_read_buffer(a1);
  if ( result )
  {
    return ssl3_setup_write_buffer(a1, 1, 0) != 0;
  }

  return result;
}
