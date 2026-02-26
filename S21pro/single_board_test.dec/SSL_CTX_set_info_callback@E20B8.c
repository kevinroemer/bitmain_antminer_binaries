int __fastcall SSL_CTX_set_info_callback(int result, int a2)
{
  *(_DWORD *)(result + 160) = a2;
  return result;
}
