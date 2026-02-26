int __fastcall SSL_set_security_level(int result, int a2)
{
  *(_DWORD *)(*(_DWORD *)(result + 1028) + 252) = a2;
  return result;
}
