int __fastcall SSL_CTX_set_msg_callback(int result, int a2)
{
  *(_DWORD *)(result + 184) = a2;
  return result;
}
