int __fastcall SSL_CTX_set_default_passwd_cb(int result, int a2)
{
  *(_DWORD *)(result + 112) = a2;
  return result;
}
