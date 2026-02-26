int __fastcall SSL_CTX_use_serverinfo(int a1, unsigned __int8 *a2, int a3)
{
  return SSL_CTX_use_serverinfo_ex(a1, 1, a2, a3);
}
