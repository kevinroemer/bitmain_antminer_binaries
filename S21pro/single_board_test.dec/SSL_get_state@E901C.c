int __fastcall SSL_get_state(int a1)
{
  return *(_DWORD *)(a1 + 64);
}
