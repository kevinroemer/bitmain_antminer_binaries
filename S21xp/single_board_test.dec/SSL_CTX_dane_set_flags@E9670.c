int __fastcall SSL_CTX_dane_set_flags(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 524);
  *(_DWORD *)(a1 + 524) = a2 | result;
  return result;
}
