int __fastcall SSL_is_dtls(int a1)
{
  return (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) >> 3) & 1;
}
