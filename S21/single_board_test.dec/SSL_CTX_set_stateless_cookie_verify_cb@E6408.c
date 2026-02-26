int __fastcall SSL_CTX_set_stateless_cookie_verify_cb(int result, int a2)
{
  *(_DWORD *)(result + 136) = a2;
  return result;
}
