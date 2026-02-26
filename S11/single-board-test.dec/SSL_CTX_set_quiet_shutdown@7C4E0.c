int __fastcall SSL_CTX_set_quiet_shutdown(int result, int a2)
{
  *(_DWORD *)(result + 244) = a2;
  return result;
}
