int __fastcall SSL_CTX_sess_set_get_cb(int result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}
