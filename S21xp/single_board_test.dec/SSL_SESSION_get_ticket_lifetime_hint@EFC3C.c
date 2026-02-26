int __fastcall SSL_SESSION_get_ticket_lifetime_hint(int a1)
{
  return *(_DWORD *)(a1 + 472);
}
