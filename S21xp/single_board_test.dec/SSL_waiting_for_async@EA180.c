bool __fastcall SSL_waiting_for_async(int a1)
{
  return *(_DWORD *)(a1 + 3908) != 0;
}
