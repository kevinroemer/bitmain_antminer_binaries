int __fastcall cmac_signctx(int a1, unsigned int a2, int *a3)
{
  return CMAC_Final(*(_DWORD **)(a1 + 20), a2, a3);
}
