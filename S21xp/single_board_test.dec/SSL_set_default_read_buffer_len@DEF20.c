int __fastcall SSL_set_default_read_buffer_len(int result, int a2)
{
  *(_DWORD *)(result + 1640) = a2;
  return result;
}
