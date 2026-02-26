bool __fastcall SSL_is_init_finished(int a1)
{
  return !*(_DWORD *)(a1 + 72) && *(_DWORD *)(a1 + 64) == 1;
}
