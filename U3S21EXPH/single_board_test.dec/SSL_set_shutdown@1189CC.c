int __fastcall SSL_set_shutdown(int result, int a2)
{
  *(_DWORD *)(result + 48) = a2;
  return result;
}
