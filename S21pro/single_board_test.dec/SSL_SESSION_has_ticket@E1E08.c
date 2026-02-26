bool __fastcall SSL_SESSION_has_ticket(int a1)
{
  return *(_DWORD *)(a1 + 468) != 0;
}
