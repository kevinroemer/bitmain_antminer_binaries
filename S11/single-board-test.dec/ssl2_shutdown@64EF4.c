int __fastcall ssl2_shutdown(int a1)
{
  *(_DWORD *)(a1 + 48) = 3;
  return 1;
}
