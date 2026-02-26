int __fastcall SSL_CTX_set_recv_max_early_data(int a1, int a2)
{
  *(_DWORD *)(a1 + 548) = a2;
  return 1;
}
