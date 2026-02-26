int __fastcall init512(int a1)
{
  return SHA512_Init(*(_DWORD *)(a1 + 12));
}
