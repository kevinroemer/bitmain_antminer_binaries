int __fastcall SSL_CTX_set_default_read_buffer_len(int result, int a2)
{
  *(_DWORD *)(result + 288) = a2;
  return result;
}
