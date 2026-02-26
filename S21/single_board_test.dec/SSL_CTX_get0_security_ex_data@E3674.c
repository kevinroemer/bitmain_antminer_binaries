int __fastcall SSL_CTX_get0_security_ex_data(int a1)
{
  return *(_DWORD *)(*(_DWORD *)(a1 + 192) + 256);
}
