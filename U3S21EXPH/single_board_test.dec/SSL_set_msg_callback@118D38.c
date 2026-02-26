int __fastcall SSL_set_msg_callback(int result, int a2)
{
  *(_DWORD *)(result + 100) = a2;
  return result;
}
