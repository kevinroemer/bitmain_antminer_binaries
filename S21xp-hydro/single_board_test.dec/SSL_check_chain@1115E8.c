int __fastcall SSL_check_chain(int *a1, int a2, int *a3, _DWORD *a4)
{
  return tls1_check_chain(a1, a2, a3, a4, -1);
}
