int __fastcall SSL_CTX_sess_set_remove_cb(int result, int a2)
{
  *(_DWORD *)(result + 44) = a2;
  return result;
}
