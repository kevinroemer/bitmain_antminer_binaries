int __fastcall SSL_set_default_passwd_cb_userdata(int result, int a2)
{
  *(_DWORD *)(result + 3904) = a2;
  return result;
}
