int __fastcall rc4_cipher(int a1, int a2, int a3, int a4)
{
  RC4(*(_DWORD *)(a1 + 96), a4, a3, a2);
  return 1;
}
