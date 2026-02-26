int __fastcall update512(int a1, unsigned __int8 *a2, size_t a3)
{
  return SHA512_Update(*(_DWORD *)(a1 + 12), a2, a3);
}
