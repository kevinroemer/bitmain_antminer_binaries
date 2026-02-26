int __fastcall SSL_set_default_passwd_cb(int result, int a2)
{
  *(_DWORD *)(result + 3900) = a2;
  return result;
}
