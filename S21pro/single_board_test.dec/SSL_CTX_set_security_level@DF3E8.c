int __fastcall SSL_CTX_set_security_level(int result, int a2)
{
  *(_DWORD *)(*(_DWORD *)(result + 192) + 252) = a2;
  return result;
}
