int __fastcall SSL_set_quiet_shutdown(int result, int a2)
{
  *(_DWORD *)(result + 44) = a2;
  return result;
}
