int __fastcall SSL_CTX_set_alpn_select_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 440) = a2;
  *(_DWORD *)(result + 444) = a3;
  return result;
}
