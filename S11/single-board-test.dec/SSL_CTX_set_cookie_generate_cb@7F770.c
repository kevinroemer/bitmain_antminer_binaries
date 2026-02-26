int __fastcall SSL_CTX_set_cookie_generate_cb(int result, int a2)
{
  *(_DWORD *)(result + 120) = a2;
  return result;
}
