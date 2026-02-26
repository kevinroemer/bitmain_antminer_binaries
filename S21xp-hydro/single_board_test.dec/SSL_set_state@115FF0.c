int __fastcall SSL_set_state(int result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}
