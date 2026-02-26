int __fastcall SSL_CTX_set_cookie_verify_cb(int result, int a2)
{
  *(_DWORD *)(result + 128) = a2;
  return result;
}
