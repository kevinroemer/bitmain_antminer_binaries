int __fastcall init256(int a1)
{
  return SHA256_Init(*(_DWORD **)(a1 + 12));
}
