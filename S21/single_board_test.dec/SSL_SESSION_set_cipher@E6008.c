int __fastcall SSL_SESSION_set_cipher(int a1, int a2)
{
  *(_DWORD *)(a1 + 440) = a2;
  return 1;
}
