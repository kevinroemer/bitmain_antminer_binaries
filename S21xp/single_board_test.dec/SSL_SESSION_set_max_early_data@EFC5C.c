int __fastcall SSL_SESSION_set_max_early_data(int a1, int a2)
{
  *(_DWORD *)(a1 + 480) = a2;
  return 1;
}
