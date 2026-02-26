int __fastcall SSL_set0_security_ex_data(int result, int a2)
{
  *(_DWORD *)(*(_DWORD *)(result + 1028) + 256) = a2;
  return result;
}
