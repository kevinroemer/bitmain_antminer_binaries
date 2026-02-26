int __fastcall cmac_signctx(int a1)
{
  return CMAC_Final(*(_DWORD *)(a1 + 20));
}
