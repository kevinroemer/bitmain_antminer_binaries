int __fastcall SSL_dane_clear_flags(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 180);
  *(_DWORD *)(a1 + 180) = result & ~a2;
  return result;
}
