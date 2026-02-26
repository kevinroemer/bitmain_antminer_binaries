int __fastcall SSL_CTX_set_next_proto_select_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 428) = a2;
  *(_DWORD *)(result + 432) = a3;
  return result;
}
