int __fastcall SSL_SESSION_get0_ticket_appdata(int a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r4
  int v6; // r3

  v4 = *(_DWORD *)(a1 + 500);
  v6 = *(_DWORD *)(a1 + 504);
  *a2 = v4;
  *a3 = v6;
  return 1;
}
