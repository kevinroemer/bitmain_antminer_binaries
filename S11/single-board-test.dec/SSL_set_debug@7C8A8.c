int __fastcall SSL_set_debug(int result, int a2)
{
  *(_DWORD *)(result + 232) = a2;
  return result;
}
