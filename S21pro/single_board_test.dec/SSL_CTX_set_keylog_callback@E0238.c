int __fastcall SSL_CTX_set_keylog_callback(int result, int a2)
{
  *(_DWORD *)(result + 540) = a2;
  return result;
}
