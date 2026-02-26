int __fastcall SSL_set_security_callback(int result, int a2)
{
  *(_DWORD *)(*(_DWORD *)(result + 1028) + 248) = a2;
  return result;
}
