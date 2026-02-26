int __fastcall SSL_CTX_set_num_tickets(int a1, int a2)
{
  *(_DWORD *)(a1 + 576) = a2;
  return 1;
}
