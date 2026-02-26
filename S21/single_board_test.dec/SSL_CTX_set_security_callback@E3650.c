int __fastcall SSL_CTX_set_security_callback(int result, int a2)
{
  *(_DWORD *)(*(_DWORD *)(result + 192) + 248) = a2;
  return result;
}
