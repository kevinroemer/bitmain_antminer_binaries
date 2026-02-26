int __fastcall SSL_get_pending_cipher(int a1)
{
  return *(_DWORD *)(*(_DWORD *)(a1 + 124) + 528);
}
