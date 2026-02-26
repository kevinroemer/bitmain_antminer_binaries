int __fastcall SSL_set_num_tickets(int a1, int a2)
{
  *(_DWORD *)(a1 + 3948) = a2;
  return 1;
}
